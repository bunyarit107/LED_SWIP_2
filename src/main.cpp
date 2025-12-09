#include <Arduino.h>

void setup() {
  pinMode(D2, OUTPUT);
  pinMode(D3, OUTPUT);
}

void loop() {
  digitalWrite(D2, HIGH);
  digitalWrite(D3, LOW);
  delay(500);
  digitalWrite(D2, LOW);
  digitalWrite(D3, HIGH);
  delay(500);

}