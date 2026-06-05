#include <Arduino.h>

const int ledPins[] = {13, 12, 14, 27};
const int ledCount = 4;

void setup() {
  Serial.begin(115200);
  for (int i = 0; i < ledCount; i++){
    pinMode(ledPins[i], OUTPUT);
    digitalWrite(ledPins[i], LOW);
  }
  Serial.println("启动成功");
}

void loop() {
  for (int i = 0; i <ledCount; i++){
    digitalWrite(ledPins[i], HIGH);
    delay(200);
    digitalWrite(ledPins[i], LOW);
    delay(80);
    Serial.println("完成一轮");
  }
}


