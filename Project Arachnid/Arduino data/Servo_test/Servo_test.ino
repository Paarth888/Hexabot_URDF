#include <AFMotor.h>
#include <Servo.h>              
Servo name_servo;               

int servo_position = 0 ;

void setup() {
  
  // Define the servo signal pins
name_servo.attach (10);         
Serial.begin(9600);

}

void  loop() {
 for (servo_position=180;  servo_position >= 140; servo_position -=1){
    Serial.print("Going to Min");
    name_servo.write(servo_position);
    delay(10);
  }
  for (servo_position = 140; servo_position <=180; servo_position +=1){
    Serial.print("Going to Max");
    name_servo.write(servo_position);
    delay(10);
  }

}
