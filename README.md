Project Overview

This project is a simple Digital Clock implemented in C language and compiled using the GCC compiler on Linux.
The program displays the current system time in 24-hour (railway) format and refreshes every second inside the terminal.

⚡ Workflow

Program uses <time.h> to fetch the system’s current time.

<unistd.h> is used for a sleep(1) delay to update every second.

ANSI escape sequences (\033[H\033[J) clear the terminal before printing the updated clock.

The loop runs infinitely, continuously refreshing the display.
