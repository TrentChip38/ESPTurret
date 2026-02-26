int IN1 = 8;
int IN2 = 9;
int IN3 = 6;
int IN4 = 7;

void setup() {
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
}

void loop() {
  // // Move Forward
  // digitalWrite(IN1, HIGH);
  // digitalWrite(IN2, LOW);
  // delay(2000);

  // // Stop
  // digitalWrite(IN1, LOW);
  // digitalWrite(IN2, LOW);
  // delay(1000);

  // // Reverse
  // digitalWrite(IN1, LOW);
  // digitalWrite(IN2, HIGH);
  // delay(2000);
  // // Stop
  // digitalWrite(IN1, LOW);
  // digitalWrite(IN2, LOW);
  // delay(1000);
  int value = 200;
  
    //digitalWrite(IN1,HIGH);
    digitalWrite(IN2,LOW);
    //digitalWrite(IN3,HIGH);
    digitalWrite(IN4,LOW);
    analogWrite(IN1, value);   //PWM Speed Control
    analogWrite(IN3, value);   //PWM Speed Control
    delay(30);
}
