#include <Arduino.h>

#define LED_PIN 2

// put function declarations here:
int myFunction(int, int);

void setup() {
  // put your setup code here, to run once:
  pinMode(LED_PIN, OUTPUT);

  int result = myFunction(2, 3);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(LED_PIN, HIGH); // Nyalakan LED
  delay(100);                  // Tunggu 500 ms (0.5 detik)
  digitalWrite(LED_PIN, LOW);  // Matikan LED
  delay(100);                  // Tunggu 500 ms (0.5 detik)
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}