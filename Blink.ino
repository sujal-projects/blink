#include <Servo.h>

Servo servo;  // create servo object

void setup() {
  servo.attach(9);  // servo signal pin connected to D9
}

void loop() {
  // Move from 0 to 180 degree
  for (int angle = 0; angle <= 180; angle++) {
    servo.write(angle);
    delay(1000);
  }

  // Move back from 180 to 0 degree
  for (int angle = 180; angle >= 0; angle--) {
    servo.write(angle);
    delay(1000);
  }
}
