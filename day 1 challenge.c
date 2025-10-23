#include <stdio.h>
int main()
{
     float Basic_Salary;
     float hra_percent,da_percent,tax_percent;
     float hra,da,tax,Gross_Salary;
     int isAbove50k;
     printf("enter the Basic_Salary = ");
     scanf("%f",&Basic_Salary);
     printf("enter the hra_percent = ");
     scanf("%f",&hra_percent);
     printf("enter the da_percent = " );
     scanf("%f",&da_percent);
     printf("enter the tax_percent = ");
     scanf("%f",&tax_percent);
     hra = Basic_Salary * (hra_percent / 100);
     da = Basic_Salary * (da_percent / 100);
     tax = Basic_Salary * (tax_percent / 100);
     Gross_Salary = Basic_Salary + hra + da - tax;
     printf("%f \n",hra);
     printf("%f \n", da);
     printf("%f \n",tax);
     printf("%f \n",Gross_Salary);
     printf("%d \n",isAbove50k);
     return 0;
}