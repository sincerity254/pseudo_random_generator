#include <stdio.h>
#include <stdlib.h>    // for rand() and srand()
#include <time.h>     // for time()

int main(){
    /*pseudo-random = appear random but are determined by a formula that uses a seed value to generate a predictable sequence of numbers*/

    //seed ONCE at program start
    srand(time(NULL));
    int min = 50;
    int max = 100;

    int randomNumber = (rand() % (max - min + 1)) + min;
    printf("%d", randomNumber);
    return 0;
}