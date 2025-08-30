#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    int hours, minutes, seconds;
    printf("Enter the Hour: Minutes: Seconds\n");
    scanf("%d %d %d", &hours, &minutes, &seconds);

    if (hours < 0 || hours >= 24 || minutes < 0 || minutes >= 60 || seconds < 0 || seconds >= 60) {
        printf("Error: Invalid time entered.\n");
        exit(0);
    }

    while (1) 
    {
        printf("\033[H\033[J");
        printf("Time: %02d:%02d:%02d\n", hours, minutes, seconds);
        sleep(1);

        seconds++;
        if (seconds == 60) 
        {
            seconds = 0;
            minutes++;
        }
        if (minutes == 60)
         {
            minutes = 0;
            hours++;
        }
        if (hours == 24) 
        {
            hours = 0;
        }
    }
    return 0;
}
