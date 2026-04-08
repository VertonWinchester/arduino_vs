#include <Arduino.h>

void testeSetup() {
  // Código de configuração para teste
  Serial.begin(9600);
  Serial.println("Teste setup iniciado");
}

void loopTeste() {
  // Código de loop para teste
  Serial.println("hello woord!");
}
