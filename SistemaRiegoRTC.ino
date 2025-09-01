#include "RTClib.h"


RTC_DS1307 RTC; // objeto del modulo RTC
int bomba = 8;

void setup() {

Serial.begin(9600);
pinMode(bomba,OUTPUT);
digitalWrite(bomba,HIGH);

RTC.begin(); 
RTC.adjust(DateTime(__DATE__,__TIME__)); // NO olvidar comentar luego de subirlo la primera vez y volver a subirlo

}

void loop() {
  
 DateTime now = RTC.now();


Serial.print(now.hour());
Serial.print(":");
Serial.print(now.minute());
Serial.print(":");
Serial.print(now.second());
Serial.println("");
Serial.print(now.day());
Serial.print("/");
Serial.print(now.month());
Serial.print("/");
Serial.print(now.year());

Serial.println("");
delay(1000);


if((now.hour() == 7 && now.minute() == 0 && now.second() == 0)  ||  (now.hour() == 13 && now.minute() == 0 && now.second() == 0) ){
  
digitalWrite(bomba,LOW);
delay(6000);

}
else{
 digitalWrite(bomba,HIGH);
}


}