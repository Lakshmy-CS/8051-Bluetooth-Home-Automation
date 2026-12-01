//#include <reg51.h>

//void delay(unsigned int count) {
//    unsigned int i, j;
//    for(i=0; i<count; i++)
//        for(j=0; j<1275; j++);
//}

//void main() {
//    // 1. Setup UART (9600 Baud @ 11.0592MHz)
//    TMOD = 0x20; 
//    TH1  = 0xFD; 
//    SCON = 0x50; 
//    TR1  = 1;    

//    while(1) {
//        // --- BLINK HEARTBEAT ---
//        P2 = 0x01;  // LED ON
//        delay(100);
//        P2 = 0x00;  // LED OFF
//        delay(100);

//        // --- SERIAL ECHO ---
//        if (RI) {
//            RI = 0;
//            SBUF = SBUF; // ECHO: Send back what you received
//            while(TI==0); // Wait for transmission to finish
//            TI = 0;
//        }
//    }
//}