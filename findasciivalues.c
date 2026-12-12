#include<stdio.h>
int main(){
    char ch;
    printf("enter the character");
    scanf("%c",&ch);
    if(ch>='A'&&ch<='Z')
    {
        ch=ch+32;
        printf("%c",ch);
        
        
    }
    else if(ch>='a'&&ch<='z'){
        ch=ch-32;
        printf("%d",ch);
    }
    else{
        printf("invalid");
    }
    return 0;
}