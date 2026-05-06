
namespace nums {
  typedef struct  {
    int n[10];
  } num;
  
  num nums_arr[10] = {
    {9, 7, 3, 5, 6, 11, 30000},
    {11, 9, 7, 3, 30000},
    {9, 7, 12, 5, 6, 30000},
    {9, 7, 12, 3, 5, 30000},
    {11, 12, 7, 3, 30000},
    {9, 11, 12, 3, 5, 30000},
    {9, 11, 12, 3, 5, 6, 30000},
    {9, 7, 3, 30000},
    {9, 7, 3, 5, 6, 11, 12, 30000},
    {9, 7, 11, 12, 3, 5, 30000}
  };
  
  void print_num(num arr[]);
  void lightning(int index);
  void turnoff();
} 

void nums::print_num(num arr[]) {
  for (int i = 0; i < 10; i++) {
    
    for (int j = 0; arr[i].n[j] < 15; j++) {
      digitalWrite(arr[i].n[j], HIGH);
      }
    delay(400);
    turnoff();
  }
}

void nums::turnoff() {
  for (int i = 2; i < 16; i++) {
    digitalWrite(i, LOW);
  }
}

void nums::lightning(int index) {
  for (int i = 0; i < 999; i++) {
  digitalWrite(index, HIGH);
  delay(100);
  digitalWrite(index, LOW);
  delay(100);
  }
}

/* 
 
   7 - 9 7 3

*/
