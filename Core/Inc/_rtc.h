//
// Created by Arno on 2025/8/11.
//

#ifndef RTCCLOCK__RTC_H
#define RTCCLOCK__RTC_H
#include "stm32f1xx_hal.h"
#include "rtc.h"
#include "time.h"
HAL_StatusTypeDef _RTC_SetTime(struct tm* time);
struct tm* _RTC_GetTime();
void _RTC_Init();
#endif //RTCCLOCK__RTC_H