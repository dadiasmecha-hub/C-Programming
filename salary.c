#include <stdio.h>
int main(){
int employee_work_number;
float worked_hours;
float amount_per_hour;
int number_of_days_worked;
float salary;
printf("Enter work number:");
scanf("%d", &employee_work_number);
printf("Enter worked hours:");
scanf("%f", &worked_hours);
printf("Enter amount per hour:");
scanf("%f", &amount_per_hour);
printf("Enter number of days worked;");
scanf("%d", &number_of_days_worked);
salary=worked_hours*amount_per_hour*number_of_days_worked;
printf("Employee work number:%d\n", employee_work_number);
printf("Total worked hours: %.2f\n", worked_hours);
printf("Amount received per hour: %.2f\n", amount_per_hour);
printf("Number of days worked: %d\n", number_of_days_worked);
printf("Salary: %.2f\n", salary);
return 0;
}


