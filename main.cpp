/* mbed Microcontroller Library
 * Copyright (c) 2019 ARM Limited
 * SPDX-License-Identifier: Apache-2.0
 */

#include "mbed.h"

DigitalOut led1(LED1);
DigitalOut led2(LED2);
DigitalOut led3(LED3);

int main() {
    // for 5 times

    
    while (true) {

        // Step 1 (0.5 second)
        led2 = !led2;          // LED2 changes every 0.5 s
        ThisThread::sleep_for(500ms);

        // Step 2 (1 second total)
        led2 = !led2;
        led1 = !led1;          // LED1 changes every 1 s
        ThisThread::sleep_for(500ms);

        // Step 3 (1.5 seconds total)
        led2 = !led2;
        ThisThread::sleep_for(500ms);

        // Step 4 (2 seconds total)
        led2 = !led2;
        led1 = !led1;
        led3 = !led3;          // LED3 changes every 2 s
        ThisThread::sleep_for(500ms);
    }
}