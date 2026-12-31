#include <stdio.h> 
#include <stdlib.h> 
 
int main(void) { 
float *readings, *temp, value; 
size_t size = 0, capacity = 4, i;
readings = (float *)malloc(capacity * sizeof(float)); 
if (readings == NULL) { 
printf("Initial memory allocation failed.\n"); 
return 1; 
} 
 
printf("Enter soil moisture readings (0 to 100).\n"); 
printf("Enter -1 to finish:\n"); 
 
while (1) { 
if (scanf("%f", &value) != 1) { 
printf("Invalid input.\n"); 
break; 
} 
if (value == -1) 
break; 
if (value < 0 || value > 100) { 
printf("Reading out of range.\n"); 
continue; 
} 
if (size == capacity) { 
temp = (float *)realloc(readings, capacity * 2 * sizeof(float)); 
if (temp == NULL) { 
printf("Memory reallocation failed.\n"); 
break; 
} 
readings = temp; 
capacity *= 2; 
printf("Capacity increased to %zu readings.\n", capacity); 
} 
readings[size++] = value; 
} 
 
if (size > 0) { 
printf("\nStored readings: "); 
for (i = 0; i < size; i++) 
printf("%.1f%% ", readings[i]); 
printf("\nLatest reading: %.1f%%\n", readings[size - 1]); 
} 
 
if (size < 2) 
printf("Not enough readings to find a trend.\n"); 
else if (readings[size - 1] > readings[size - 2]) 
printf("Trend: Increasing.\n"); 
else if (readings[size - 1] < readings[size - 2]) 
printf("Trend: Decreasing.\n"); 
else 
printf("Trend: Stable.\n"); 
 
printf("Number of readings: %zu\n", size); 
printf("Allocated capacity: %zu\n", capacity); 
 
free(readings); 
return 0; 
} 

 
Executed Output
