#include <Arduino.h>

#define LED_PIN 2
#define PIN_Button 13
void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(PIN_Button,INPUT);

}

void loop() {
  if (digitalRead(PIN_Button)==LOW)
  digitalWrite(LED_PIN, HIGH);  // LED on
else{
  digitalWrite(LED_PIN, LOW);   // LED off
}
}
