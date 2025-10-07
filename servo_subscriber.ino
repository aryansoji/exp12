#include <ros.h>
#include <std_msgs/UInt16.h>
#include <Servo.h>

ros::NodeHandle nh;
Servo myServo;

void servoCb(const std_msgs::UInt16& cmd_msg){
  myServo.write(cmd_msg.data); // Set servo angle from message
}

ros::Subscriber<std_msgs::UInt16> sub("servo_angle", servoCb);

void setup() {
  myServo.attach(9); // Attaches the servo on pin 9
  
  nh.initNode();
  nh.subscribe(sub);
}

void loop() {
  nh.spinOnce();
  delay(10);
}
