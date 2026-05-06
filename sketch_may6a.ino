#include "num_lib.h"
void setup() {
  for (int i = 0; i < 20; i++) {
    pinMode(i, OUTPUT);
  }

}

int pin = 12;

void loop() {
  nums::print_num(&nums::nums_arr[0]);
  nums::turnoff();
  nums::lightning(2);
  delay(400);
}

// 0 abcdef
// 1 fabc    11 9 7 3
// 2 abgde   9 7 12 5 6
// 3 abgcd   9 7 12 3 5
// 4 fgbc    11 12 7 3
// 5 afgcd   9 11 12 3 5 
// 6 afgcde  9 11 12 3 5 6
// 7 abc     9 7 3
// 8 abcdefg 9 7 3 5 6 11 12 
// 9 abfgcd  9 7 11 12 3 5
// abcdef    9 7 3 5 6 11


/* 
 2 - dot
 3 - C
 4 - ...
 5 - D
 6 - E 
 7 - B
 8 - ...
 9 - A
 10 - ...
 11 - F
 12 - G
 */

 
