/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f1xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim);

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define LED_BOARD_Pin GPIO_PIN_13
#define LED_BOARD_GPIO_Port GPIOC
#define DS18B20_DQ_Pin GPIO_PIN_1
#define DS18B20_DQ_GPIO_Port GPIOA
#define Key1_Pin GPIO_PIN_2
#define Key1_GPIO_Port GPIOA
#define Key1_EXTI_IRQn EXTI2_IRQn
#define Key2_Pin GPIO_PIN_3
#define Key2_GPIO_Port GPIOA
#define Key2_EXTI_IRQn EXTI3_IRQn
#define Key3_Pin GPIO_PIN_4
#define Key3_GPIO_Port GPIOA
#define Key3_EXTI_IRQn EXTI4_IRQn
#define Key4_Pin GPIO_PIN_5
#define Key4_GPIO_Port GPIOA
#define Key4_EXTI_IRQn EXTI9_5_IRQn
#define LIMIT_SW_Pin GPIO_PIN_6
#define LIMIT_SW_GPIO_Port GPIOA
#define LEVEL_SW_Pin GPIO_PIN_7
#define LEVEL_SW_GPIO_Port GPIOA
#define LEVEL_SW_EXTI_IRQn EXTI9_5_IRQn
#define BUZZER_Pin GPIO_PIN_0
#define BUZZER_GPIO_Port GPIOB
#define LED_Pin GPIO_PIN_1
#define LED_GPIO_Port GPIOB
#define STEP_IN1_Pin GPIO_PIN_12
#define STEP_IN1_GPIO_Port GPIOB
#define STEP_IN2_Pin GPIO_PIN_13
#define STEP_IN2_GPIO_Port GPIOB
#define STEP_IN3_Pin GPIO_PIN_14
#define STEP_IN3_GPIO_Port GPIOB
#define STEP_IN4_Pin GPIO_PIN_15
#define STEP_IN4_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
