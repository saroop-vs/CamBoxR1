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
#include "stm32l4xx_hal.h"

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

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define CAM0_STRB_Pin GPIO_PIN_0
#define CAM0_STRB_GPIO_Port GPIOA
#define CAM1_STRB_Pin GPIO_PIN_1
#define CAM1_STRB_GPIO_Port GPIOA
#define CAM2_STRB_Pin GPIO_PIN_2
#define CAM2_STRB_GPIO_Port GPIOA
#define ADC_BRD_REV_Pin GPIO_PIN_5
#define ADC_BRD_REV_GPIO_Port GPIOA
#define LED_VCP_LINK_Pin GPIO_PIN_7
#define LED_VCP_LINK_GPIO_Port GPIOA
#define IMU_CS_N_Pin GPIO_PIN_0
#define IMU_CS_N_GPIO_Port GPIOB
#define MAG_CS_N_Pin GPIO_PIN_1
#define MAG_CS_N_GPIO_Port GPIOB
#define BARO_CS_N_Pin GPIO_PIN_2
#define BARO_CS_N_GPIO_Port GPIOB
#define IMU_INT1_N_Pin GPIO_PIN_11
#define IMU_INT1_N_GPIO_Port GPIOB
#define IMU_INT2_N_Pin GPIO_PIN_12
#define IMU_INT2_N_GPIO_Port GPIOB
#define MAG_INT_N_Pin GPIO_PIN_13
#define MAG_INT_N_GPIO_Port GPIOB
#define BARO_INT_N_Pin GPIO_PIN_14
#define BARO_INT_N_GPIO_Port GPIOB
#define CAM0_TRIG_Pin GPIO_PIN_8
#define CAM0_TRIG_GPIO_Port GPIOA
#define CAM1_TRIG_Pin GPIO_PIN_9
#define CAM1_TRIG_GPIO_Port GPIOA
#define CAM2_TRIG_Pin GPIO_PIN_10
#define CAM2_TRIG_GPIO_Port GPIOA
#define LED_HEARTBEAT_Pin GPIO_PIN_15
#define LED_HEARTBEAT_GPIO_Port GPIOA

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
