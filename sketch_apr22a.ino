#include<LiquidCrystal.h>
const int rs = 12 , en = 11 , d4 = 10 , d5 = 5 , d6 = 8 , d7 = 7 ;
LiquidCrystal lcd(rs, en , d4 , d5 , d6 , d7);
int ir1=2 ;
int ir2 = 3 ;
int ir1_val;
int ir2_val;
int motor_IN1=4 ;
int motor_IN2=5 ;

void setup () {
pinMode(2,INPUT);
pinMode(3,INPUT);
pinMode(4,INPUT);
pinMode(5,INPUT);
Serial.begin(9600);
lcd.begin(16,2);
lcd.setCursor(0,0);
lcd.print("RAILWAY GATE");
lcd.setCursor(0,1);
lcd.print(" CONTROLLER ");
delay(1000);
}

void loop()
{
  ir1_val=digitalRead(ir1);
  ir1_val=digitalRead(ir2);
  if(ir1_val==1)
  {
    lcd.print(" CONTROLLER ");
    digitalWrite(motor_IN1,HIGH);
    digitalWrite(motor_IN1,LOW);
    }
  }
