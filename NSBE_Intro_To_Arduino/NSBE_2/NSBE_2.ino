// Servo Library Code - C++

#define SERVO_PIN 7
#include <Servo.h>
Servo myServo;

void setup() {
  myServo.attach(SERVO_PIN);
}

// Play around with the values in the loop below
void loop() {
  myServo.write(120); // Value in degrees from start position
  delay(500);
  myServo.write(30);
  digitalWrite(13, LOW);
  delay(500);
}