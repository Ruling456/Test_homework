#include "../include/is_clean_num.h"

using namespace std;

bool is_clean_num(int num){
    if (num == 0) return true;

    int d = num % 10;
    num /= 10;
    
    while (num != 0){
        if (d < num % 10) return false;
        num /= 10;
    }
    return true;
}