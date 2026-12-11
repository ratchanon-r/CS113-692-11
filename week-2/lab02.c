#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main() {
    int stamp,discount, price;
    float total;
    char stamp_str[4], price_str[6];

    fgets(stamp_str, 4, stdin);
    fgets(price_str, 6, stdin);

    stamp = atoi(stamp_str);
    price = atoi(price_str);
    if (stamp >= 9) {
        discount = 40;
        stamp = stamp - 9;
    } else if (stamp >= 6) {
        discount = 30;
        stamp = stamp - 6;
    } else if (stamp >= 3) {
        discount = 20;
        stamp = stamp - 3;
    } else if (stamp >= 2) {
        discount = 15;
        stamp = stamp - 2;
    } else if (stamp >= 1) {
        discount = 10;
        stamp = stamp - 1;
    } else {
        discount = 0;
    }
    total = price - (price * (discount / 100.0));
    printf("You get %d percents discount.\n",discount);
    printf("Total amount due is %.2f Baht.\n", total);
    printf("And you have %d stickers left.\n",stamp);
    return 0;
}

