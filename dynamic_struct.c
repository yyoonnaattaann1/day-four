/*------------------------------------------------------
* Filename: dynamic_struct.c
* Description: this program inputs two times, incerts it to two structs, add them, and returns the total time from a added struct by allocating dinamic space
* Author:Yonatan shami
-------------------------------------------------------*/

/*------------------------------------------------------
* Function Name - addStruct
*
* Function Purpose - adds togther two time structs into new one with allocating dynamic space.
*
* Parameters –  [IN first_parameter - Time * p1, Time * p2] 
*
* Return Values - new struct pointer p3
*
* Author - Yonatan Shami
-------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

#define seconds_in_minute 60
#define minutes_in_hour 60
#define hours_in_day 24
#define minimum 0

typedef struct {
    int hours;
    int minutes;
    int seconds;
}Time;

Time * addTimes(Time *p1, Time *p2){
    Time *p3= malloc(sizeof(*p3));
    if(p3==NULL){
        return NULL;
    }

    p3->hours= p1->hours+p2->hours;
    p3->minutes= p1->minutes+p2->minutes;
    p3->seconds= p1->seconds+p2->seconds;

    if(p3->seconds>=seconds_in_minute){
        p3->minutes++;
        p3->seconds-=seconds_in_minute;
    }

    if(p3->minutes>=minutes_in_hour){
        p3->hours++;
        p3->minutes-=minutes_in_hour;
    }

    return p3;
}

int main(void) {
    Time *p1= malloc(sizeof(*p1));
    Time *p2= malloc(sizeof(*p2));

    printf("enter hours minutes and seconds\n");
    scanf("%d %d %d", &p1->hours, &p1->minutes, &p1->seconds);
    printf("enter hours minutes and seconds\n");
    scanf("%d %d %d", &p2->hours, &p2->minutes, &p2->seconds);

    if(p1->hours>=hours_in_day || p2->hours>=hours_in_day){
        return -1;
    }
    if(p1->hours<minimum || p1->minutes<minimum || p1->seconds<minimum || p2->hours<minimum || p2->minutes<minimum || p2->seconds<minimum){
        return -1;
    }

    Time *p3 = addTimes(p1, p2);

    printf("the total seconds: %d\n", p3->seconds);
    printf("the total minutes: %d\n", p3->minutes);
    printf("the total hours: %d\n", p3->hours);


    free(p1);
    free(p2);
    free(p3);

    return 0;
}
