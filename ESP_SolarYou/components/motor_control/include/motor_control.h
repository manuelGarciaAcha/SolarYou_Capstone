#ifndef MOTOR_CONTROL_H_INCLUDED
#define MOTOR_CONTROL_H_INCLUDED

#include "esp_err.h"

// Perfect : roll (170, 10) / pitch (180 , 20)
// Perfect : roll (150, 30) / pitch (160 , 40)
#define MAX_SERVO_ANGLE_ROLL        140
#define MIN_SERVO_ANGLE_ROLL        40
#define MAX_SERVO_ANGLE_PITCH       150 
#define MIN_SERVO_ANGLE_PITCH       50

esp_err_t motor_init(void);
esp_err_t command_motor_angle(float roll_angle, float pitch_angle);
esp_err_t motor_del(void);

#endif
