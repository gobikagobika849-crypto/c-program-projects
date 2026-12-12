
#include <stdio.h>
#include<stdlib.h>
#include<time.h>
 
void Otp(){
    printf("enter the phone_no:");
    int phone_no,attempt=0,user_otp;
    scanf("%d",&phone_no);
    srand(time(0));
    int otp=1000+rand()%9000;
    printf("%d",otp);
    while(attempt<3){
    printf("\nenter the user_otp");
    scanf("%d",&user_otp);
    if(user_otp==otp){
        printf("enter the new password:");
        int user_pass;
        scanf("%d",&user_pass);
        printf("password reset sucessfully\n");
    
        return ;
    }
         else
        {
            attempt++;
            printf("Wrong OTP!\n");
            printf("Attempts remaining: %d\n", 3 - attempt);
        }
    }
}
        
     
     void main(){
         Otp();
         
     }