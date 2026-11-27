/*******************************************************************************
 *
 *          Uso basico del ADC - Encender/Apagar LEDs 
 *
 *******************************************************************************
 * FileName:        main.c
 * Processor:       PIC18F25K83
 * Complier:        XC8 v2.36
 * Author:          MrChunckuee_Electronics
 * Blog:            http://mrchunckuee.blogspot.com/
 * Email:           mrchunckuee.electronics@gmail.com
 * Description:     Configuracion basica del ADC, para lectura de un puerto analogico 
 *                  y encendido de LEDs (multiplexados).
 *******************************************************************************
 * Rev.         Date            Comment
 *  v1.0.0      05/10/2023      - Creacion y prueba de funcionamiento
 ******************************************************************************/

#include "device_config.h" //Config fuses
#include "main.h"

void main(void) {
    SYSTEM_Initialize();
    while(1){
        SYSTEM_Process();
    }
}
