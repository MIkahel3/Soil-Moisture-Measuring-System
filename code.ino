```cpp
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);
unsigned long prevmillis=0;
const unsigned long time=500;
String state;
int cnt=0;
void setup()
{
  Serial.begin(9600);
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Humidity: ");
  lcd.setCursor(0, 1);
  lcd.print("State: ");
}

void loop()
{
  int value=analogRead(A0);
  int percentage=constrain(map(value, 0, 876, 0, 100), 0, 100);
  cnt++;
     if(cnt<=1){
  if(percentage<=30){
  state="DRY";
  }
  else if(percentage>30&&percentage<=70){
  state="MEDIUM";
  
  }
  else if(percentage>70){
  state="HUMID";
  } 
     }
  else{
    if(state=="DRY"){
      if(percentage>=35){
       state="MEDIUM";
      }
      if(percentage>=75){
       state="HUMID";
      }
    }
    else if(state=="MEDIUM"){
      if(percentage<=25){
      state="DRY";
      }
      else if(percentage>=75){
      state="HUMID";
      }
    }
    else if(state=="HUMID"){
      if(percentage<=65){
      state="MEDIUM";
      }
        if(percentage<=25){
        state="DRY";
        }
    }
  }
  
  
  if(millis()-prevmillis>=time){
  lcd.setCursor(10, 0);
  lcd.print("     ");
  lcd.setCursor(10, 0);
  lcd.print(percentage);
  lcd.print(" %");
  lcd.setCursor(7, 1);
  lcd.print("        ");
  lcd.setCursor(7, 1);
  lcd.print(state);
  prevmillis=millis();
  }
}  
```
