/*
CONNECTIONS:

Motor: 
   Right Side: 
      Upside-red => Motor Driver [ OUT 1 ]
      Down-black => Motor Driver [ OUT 2 ]
   Left Side: 
      Upside-red => Motor Driver [ OUT 3 ]
      Down-black => Motor Driver [ OUT 4 ]

IR Sensor:
   Right Side: 
      VCC => Motor Driver [ 5v ]
      GND => Motor driver [ GND ]
      OUT => Arduino [ A1 ]
   Left Side: 
      VCC => Motor Driver [ 5v ]
      GND => Motor driver [ GND ]
      OUT => Arduino [ A0 ]

Motor Driver:
      ENA => D5
      IN1 => D8
      IN2 => D9
      IN3 => D10
      IN4 => D11
      ENB => D6
      12v => Arduino [ Vin ]
      GND => Arduino [ GND ]

Battery: {Dual Battery}
      Positve => Motor Driver [ 12V ]
      Negative => Motor Driver [ GND ]
*/

#include<AFMotor.h>

// IR Sensor Pins
#define LEFT_SENSOR  A0
#define RIGHT_SENSOR A1

// L298N Motor Driver Pins
#define ENA 5     // Left motor speed (PWM)
#define IN1 8
#define IN2 9

#define ENB 6     // Right motor speed (PWM)
#define IN3 10
#define IN4 11

//int motorSpeed = 150;
int motorSpeed = 100;

void setup()
{
  pinMode(LEFT_SENSOR, INPUT);
  pinMode(RIGHT_SENSOR, INPUT);

  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  Serial.begin(9600);
}

void loop()
{
  int left = digitalRead(LEFT_SENSOR);
  int right = digitalRead(RIGHT_SENSOR);

  Serial.print("Left: ");
  Serial.print(left);
  Serial.print("  Right: ");
  Serial.println(right);

  // Both sensors detect the line
  if (left == LOW && right == LOW)
  {
    forward();
  }

  // Left sensor on line, right sensor off line
  else if (left == LOW && right == HIGH)
  {
    turnRight();
  }

  // Right sensor on line, left sensor off line
  else if (left == HIGH && right == LOW)
  {
    turnLeft();
  }

  // Both sensors off line
  else
  {
    stopRobot();
  }

  delay(5);
}

//----------------------
// Motor Functions
//----------------------

void forward()
{
  analogWrite(ENA, motorSpeed);
  analogWrite(ENB, motorSpeed);

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void turnLeft()
{
  analogWrite(ENA, motorSpeed);
  analogWrite(ENB, motorSpeed);

  // Left motor forward
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  // Right motor backward
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void turnRight()
{
  analogWrite(ENA, motorSpeed);
  analogWrite(ENB, motorSpeed);

  // Left motor backward
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  // Right motor forward
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void stopRobot()
{
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}
