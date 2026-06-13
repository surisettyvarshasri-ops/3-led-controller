#define BLYNK_TEMPLATE_ID "TMPL3O2feOiq_"
#define BLYNK_TEMPLATE_NAME "control of 3 LEDs"
#define BLYNK_AUTH_TOKEN "1G8lLqwa0vnkoyFou2YdmL23fL-a9pPf"
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
char auth[] = BLYNK_AUTH_TOKEN;
char ssid[] = "Wokwi-GUEST";
char pass[] = "";
#define RED_LED 25
#define GREEN_LED 26
#define BLUE_LED 27
BLYNK_WRITE(V0) {
  int value = param.asInt();
  digitalWrite(RED_LED,value);
  if(value == 1) {
    Serial.println("red led : ON");
  } else {
    Serial.println("red led : OFF");
  }
}

BLYNK_WRITE(V1) {
  int value = param.asInt();
  digitalWrite(GREEN_LED,value);
  if(value == 1) {
    Serial.println("green led : ON");
  } else {
    Serial.println("green led : OFF");
  }
}


BLYNK_WRITE(V2) {
  int value = param.asInt();
  digitalWrite(BLUE_LED,value);
  if(value == 1) {
    Serial.println("blue led : ON");
  } else {
    Serial.println("blue led : OFF");
  }
}

void setup() {
  Serial.begin(115200);
  Blynk.begin(auth, ssid, pass);

  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(BLUE_LED, OUTPUT);

  digitalWrite(RED_LED,LOW);
  digitalWrite(GREEN_LED,LOW);
  digitalWrite(BLUE_LED,LOW);

  Serial.println("ESP32 is ready. Waiting for Blynk COmmands...");
}

void loop()
{
  Blynk.run();
}

