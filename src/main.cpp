#include <Arduino.h>

#define P16 16

void setup() {
    pinMode(P16, OUTPUT);
}

void loop() {
    digitalWrite(P16, HIGH);
}