#include <Servo.h>

Servo trigger;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  trigger.attach(9); //servo is attached to signal #9
  trigger.write(90); //start at middle
}

void loop() {
  // put your main code here, to run repeatedly:
  if (Serial.available()){ //if computer has sent anything
    String line = Serial.readStringUntil('\n'); //read a line
    line.trim(); //trim stray spaces
    if (line.length()==0) return; //if its empty ignore
    
    int angle = line.toInt(); // if not turn it into an int
    if (angle >= 0 && angle <= 180){//servo can only move from 0 to 180
      trigger.write(angle);
      Serial.print("moved to ");
      Serial.println(angle);//print and new line
    }

  }

}
