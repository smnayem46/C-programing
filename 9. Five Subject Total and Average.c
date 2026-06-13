#include <stdio.h>

int main() {
    int bangla, english, math, science, ict;

    bangla = 80;
    english = 75;
    math = 90;
    science = 85;
    ict = 95;

    printf("Total = %d\n", bangla + english + math + science + ict);
    printf("Average = %d\n", (bangla + english + math + science + ict) / 5);

    return 0;
}
