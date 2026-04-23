#include <stdio.h>

int main(void) {
int score = 2;
    if (score<=3 && score!=0) {
        printf("hoc sinh yeu");
    }
    else if (score<=5 && score>3) {
        printf("hoc sinh trung binh");
    }
    else if (score <= 7 && score >5) {
        printf("hoc sinh kha ");
    }
    else if (score<9 && score >7) {
        printf("hoc sinh gioi");
    }
    else {
        printf("hoc sinh xuat sac");
    }
    return 0;
}
