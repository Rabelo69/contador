#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

int contador = 20;

void app_main() {
                                           
    for(int i = 20; i>=0; i--){ 
    printf ("valor: %d\n",i);
    vTaskDelay(1000 / portTICK_PERIOD_MS);
    
    }

  while (true);

  }