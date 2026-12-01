#include <reg51.h>

sbit LED1 = P2^0; 
sbit LED2 = P2^1; 
sbit LED3 = P2^2; 

void main() {
    char s;
	// Enable Serial Interrupt
    ES = 1; 

    // Enable Global Interrupt
    EA = 1;
    P3 = 0xFF;  // RX input

    TMOD = 0x20;
    TH1 = 0xFD;   // 9600 baud
    SCON = 0x50;
    TR1 = 1;

    P2 = 0xFF;    // ALL LEDs OFF initially (ACTIVE LOW)

    while(1) {
        if(RI == 1) {
            s = SBUF;

            if (s == '1')      LED1 = 0; // ON
            else if (s == '2') LED1 = 1; // OFF
            else if (s == '3') LED2 = 0;
            else if (s == '4') LED2 = 1;
            else if (s == '5') LED3 = 0;
            else if (s == '6') LED3 = 1;

            RI = 0;
        }
    }
}