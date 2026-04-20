#include<stdio.h>
#include<string.h>

//https://docs.google.com/document/d/1ntmxDnPUYX0IKLy3zRWSWIDEdwzc4RF1YNAP1lXwENs/edit?tab=t.1yffgwhnd5t4
//https://drive.google.com/file/d/1jxL7NvkpRIzfWCx6RWwsgH0890A8TREf/view?usp=sharing

//PROBLEM 1
/*int main() {
    int a = 10; 
    char b = 'R';
    float c = 3.14;
    long d = 123456789L;
    int *p1 = &a;
    char *p2 = &b;
    float *p3 = &c;
    long *p4 = &d;

    printf("Value: %d , Address: %p\n", *p1, p1);
    printf("Value: %c , Address: %p\n", *p2, p2);
    printf("Value: %.2f , Address: %p\n", *p3, p3);
    printf("Value: %ld , Address: %p\n", *p4, p4);
            
    return 0;
}*/


//PROBLEM 2
/*int main(){

    int num1, num2;
    int *ptr1 = &num1;
    int *ptr2 = &num2;

    printf("num1 = ");
    scanf("%d", ptr1);

    printf("num2 = ");
    scanf("%d", ptr2);

    printf("Sum = %d\n", *ptr1 + *ptr2);
    printf("Diffrence = %d\n", *ptr1 - *ptr2);
    printf("Product = %d\n", *ptr1 * *ptr2);
    printf("Quotient = %d\n", *ptr1 / *ptr2);

    return 0;
}*/


//PROBLEM 3
/*void swap(int *x, int *y);
int main(){

    int a, b;

    printf("a = ");
    scanf("%d", &a);
    
    printf("b = ");
    scanf("%d", &b);

    swap(&a, &b);

    printf("a = %d\nb = %d", a, b);

    return 0;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}*/


//PROBLEM 4
/*int main(){

    char Str[100] ;
    scanf("%[^\n]s", Str); 

    for(char *ptr = Str; *ptr != '\0' ; ptr++){
        int num = *ptr - '0';

        if(num % 2 == 0) printf("%d", num);
    }

    return 0;
}*/


//PROBLEM 5
/*int main(){
    
    char str[] = "Embedded Systems";
    char *ptr = str;

    while( *ptr != '\0'){
        ptr++;
    }

    int len = ptr - str; 
    printf("Lenght = %d", len);
    
    return 0;
}*/


//PROBLEM 6
/*int main() {
    int a = 7;
    int *aPtr = &a;

    
    printf("%p\n%p\n", &a, aPtr);// طباعة العناوين
    printf("%d\n%d\n", a, *aPtr); // طباعة القيم
    printf("%p\n%p\n", &*aPtr, *&aPtr); // توضيح إن النجمة وعلامة العنوان بيلغوا بعض

    return 0;
}*/


//BOUNS
/*int main(){

*((volatile unsigned int *)0x600000) = 0xFFFF;

return 0;
}*/