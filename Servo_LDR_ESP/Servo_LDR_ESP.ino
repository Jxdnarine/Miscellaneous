#include <Servo.h>   // Servo library for Arduino Uno

Servo myservo;       // create a Servo object

#define input1 A4    // LDR analog input
#define motor  12      // servo signal pin
#define LED 8    // LED pin

int pos = 0;

void setup() {
  pinMode(LED, OUTPUT);
  pinMode(input1, INPUT);

  myservo.attach(motor);   // attach servo signal wire to pin 5
  Serial.begin(9600);
}

void photoControl() {
  int lightValue = analogRead(input1);
  Serial.println(analogRead(A4));

  if (lightValue < 500) {       // when it is dark
    digitalWrite(LED, LOW);     // turn off LED

    for (pos = 0; pos <= 180; pos += 1) {
      myservo.write(pos);
      delay(15);
    }

    for (pos = 180; pos >= 0; pos -= 1) {
      myservo.write(pos);
      delay(15);
    }

  } else {                      // when it is bright
    digitalWrite(LED, HIGH);    // turn on LED
  }

  delay(500);
}

void loop() {
  photoControl();
}