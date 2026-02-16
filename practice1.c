#include <stdio.h>
#include <stdbool.h>
#include <string.h>

void x(int n){
    printf("%d\n", n);
    printf("\'%d\'\n", 20 - n);
    if (n < 20){
        return x(n + 1);
    }
    
}

int main() {
  x(13);
  return 0;
}

// 4 * 3 * 