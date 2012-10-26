#include "mbed.h"
#include "LM75B.h"
#include "C12832_lcd.h"

C12832_LCD lcd;
LM75B tmp(p28,p27);

int main ()
{

    while (1) {
        lcd.cls();
        lcd.locate(0,3);
        lcd.printf("%.2f\n",tmp.read());
        wait(1.0);
    }

}
