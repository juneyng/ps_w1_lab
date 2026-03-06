#include <stdio.h>

int main() {
    int size;
    int stars, blank1, blank2;
    int i, j;

    scanf("%d",&size);
    for(i=0;i<size;i++){
        blank1=i;
        blank2=2*size-2*i-2;
        for(j=0;j<blank1;j++){
            printf(" ");
        }
        printf("*");
        for(j=0;j<blank2;j++){
            printf(" ");
        }
        printf("*");

        printf("\n");
    }

    for(i=0;i<size;i++){
        for(j=0;j<size*2;j++){
            printf("*");
        }
        printf("\n");
    }
    stars=size;
    for(i=0;i<size;i++){
        blank1=i;
        for(j=0;j<blank1;j++){
            printf(" ");
        }
        for(j=stars*2;j>0;j--){
            printf("*");
        }
        stars-=1;
        printf("\n");
    }
    for(i=0;i<size*2;i++){
        printf("*");
    }

    return 0;
}