#include <Arduino.h>

void setup() {
  // Código de configuração
  Serial.begin(9600);
  Serial.println("Setup iniciado");
}   

void loop() {
  // Código de loop principal
  Serial.println("hello world!");
}  