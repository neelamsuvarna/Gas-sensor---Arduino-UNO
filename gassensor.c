#include "LiquidCrystal.h"
LiquidCrystal lcd(8,7,6,5,4,3);

void setup(){
  Serial.begin(9600);
  lcd.begin(16,2);
  pinMode(A0, INPUT);
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(11, OUTPUT);
   pinMode(2, OUTPUT);
}

void loop(){
  int value = analogRead(A0);
  
  if(value>0 && value<=30){
    digitalWrite(9,0);
    digitalWrite(10,0);
    digitalWrite(11,1);
    noTone(2);
  lcd.setCursor(0,0);
  lcd.print("No Smoke    ");
  lcd.setCursor(0,1);
  lcd.print("Smoke level-");
  lcd.setCursor(12,1);
  lcd.print(value);
  delay(100);
} 
  else if(value>=31 && value<=60){
    digitalWrite(9,0);
    digitalWrite(10,1);
    digitalWrite(11,0);
    tone(2,500);
  lcd.setCursor(0,0);
  lcd.print("Little Smoke    ");
  lcd.setCursor(0,1);
  lcd.print("Smoke level-");
  lcd.setCursor(12,1);
  lcd.print(value);
  delay(100);
}
 else{
    digitalWrite(9,1);
    digitalWrite(10,0);
    digitalWrite(11,0);
    tone(2,1000);
  lcd.setCursor(0,0);
  lcd.print("Too much Smoke  ");
  lcd.setCursor(0,1);
  lcd.print("Smoke level-");
  lcd.setCursor(12,1);
  lcd.print(value);
  delay(100); 
 }
    Serial.print("The smoke level is ");
    Serial.println(value);
  }
