#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(){
  char salary_str[10];
  fgets(salary_str, 10, stdin);
  float salary = atof(salary_str);
  
  return 0;
}
