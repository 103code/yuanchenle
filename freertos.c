#include "cmsis_os2.h" // Include the CMSIS-RTOS header

// Task entry function prototypes
void Task1(void *argument);
void Task2(void *argument);

// Define thread IDs
osThreadId_t thread1_id;
osThreadId_t thread2_id;

// Define the stack size
#define STACK_SIZE 128

int main(void) {
    // Initialize CMSIS-RTOS
    osKernelInitialize();

    // Create the threads
    thread1_id = osThreadNew(Task1, NULL, NULL);
    thread2_id = osThreadNew(Task2, NULL, NULL);

    // Start the kernel
    osKernelStart();

    // Infinite loop
    while (1) {}
}

void Task1(void *argument) {
    while (1) {
        // Task 1 code here
        osDelay(100); // Delay for 100 ms
    }
}

void Task2(void *argument) {
    while (1) {
        // Task 2 code here
        osDelay(200); // Delay for 200 ms
    }
}