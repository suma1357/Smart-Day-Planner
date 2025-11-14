#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// ===== DEVELOPER 1: CLOCK MODULE =====
// Function: Display current time and date in a formatted way

void show_clock() {
    time_t t;
    struct tm *tm_info;

    // Get current time
    time(&t);
    tm_info = localtime(&t);

    // Extract time components
    int hour = tm_info->tm_hour;
    int minute = tm_info->tm_min;
    int second = tm_info->tm_sec;

    // Extract date components
    int day = tm_info->tm_mday;
    int month = tm_info->tm_mon + 1;  // tm_mon is 0-11, so add 1
    int year = tm_info->tm_year + 1900;  // tm_year is years since 1900

    // Display formatted output
    printf("\n====== Digital Clock ======\n");
    printf("Current Time: %02d:%02d:%02d\n", hour, minute, second);
    printf("Current Date: %02d/%02d/%04d\n", day, month, year);
    printf("============================\n");
}

// ===== MAIN MENU =====
void menu() {
    int choice;
    while (1) {
        printf("\n========= MAIN MENU =========\n");
        printf("1. Clock\n");
        printf("2. Calendar (Developer 2 - Coming Soon)\n");
        printf("3. To-Do List (Developer 3 - Coming Soon)\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                show_clock();
                break;
            case 2:
                printf("\nCalendar module coming soon...\n");
                break;
            case 3:
                printf("\nTo-Do List module coming soon...\n");
                break;
            case 4:
                printf("\nExiting program. Goodbye!\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
}

// ===== MAIN FUNCTION =====
int main() {
    printf("Welcome to the Multi-Function App!\n");
    printf("Developer 1: Clock Module Active\n");
    menu();
    return 0;
}

/*
 * INTEGRATION NOTES FOR DEVELOPER 1:
 *
 * 1. Dependencies:
 *    - #include <stdio.h>
 *    - #include <stdlib.h>
 *    - #include <time.h>
 *
 * 2. Functions Included:
 *    - show_clock() - Your main clock function
 *    - menu() - Main navigation (shared with all developers)
 *    - main() - Entry point
 *
 * 3. Current Status:
 *    - Clock module: FULLY FUNCTIONAL ✓
 *    - Calendar module: Placeholder (Developer 2)
 *    - To-Do module: Placeholder (Developer 3)
 *
 * 4. Testing:
 *    - Compile: gcc -o app dev1_clock.c
 *    - Run: ./app
 *    - Select option 1 to test your clock
 *    - Select option 4 to exit
 *
 * 5. When Other Developers Finish:
 *    - Developer 2 will add show_calendar() and related functions
 *    - Developer 3 will add todo_list() and related functions
 *    - Just update case 2 and case 3 in menu() to call their functions
 */
