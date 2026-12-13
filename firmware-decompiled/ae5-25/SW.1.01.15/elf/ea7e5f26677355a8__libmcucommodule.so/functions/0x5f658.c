// 功能：由 DialogControl::qt_metacall（0x5fedc）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_0005f658
// 地址：0x5f658
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void FUN_0005f658(DialogControl *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_1b;

  if (param_2 == 0) {
    switch(param_3) {
    // 显示弹窗，转交 signalsShowDialog。
    case 0:
      puVar2 = (undefined4 *)param_4[1];
      local_34 = (int *)*puVar2;
      if (1 < *local_34 + 1U) {
        do {
          ExclusiveAccess(local_34);
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = *local_34 + 1;
      }
      local_30 = puVar2[1];
      local_2c = puVar2[2];
      local_28 = puVar2[3];
      local_24 = *(undefined1 *)(puVar2 + 4);
      local_20 = puVar2[5];
      local_1c = *(undefined1 *)(puVar2 + 6);
      local_1b = *(undefined1 *)((int)puVar2 + 0x19);
      DialogControl::signalsShowDialog(param_1,(QString *)&local_34);
      QString::~QString((QString *)&local_34);
      break;
    // 隐藏弹窗，转交 signalsHideDialog。
    case 1:
      DialogControl::signalsHideDialog(param_1);
      break;
    // 自定义按键，转交 sig_CustomKey。
    case 2:
      DialogControl::sig_CustomKey(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
      break;
    // 保养里程，转交 maintenanceMileage。
    case 3:
      DialogControl::maintenanceMileage((int)param_1);
      break;
    // 保养时间，转交 maintenanceTime。
    case 4:
      DialogControl::maintenanceTime((int)param_1);
      break;
    // 防盗提示，转交 antitheftMessage。
    case 5:
      DialogControl::antitheftMessage((int)param_1);
      break;
    // TBox消息，转交 tboxUpMessage。
    case 6:
      DialogControl::tboxUpMessage();
      break;
    // BCM故障，转交 BCMfaultMessage。
    case 7:
      DialogControl::BCMfaultMessage((int)param_1);
      break;
    // 钥匙丢失，转交 keyMissfaultMessage。
    case 8:
      DialogControl::keyMissfaultMessage((int)param_1);
      break;
    // 钥匙电量低，转交 keyLowBattfaultMessage。
    case 9:
      DialogControl::keyLowBattfaultMessage((int)param_1);
      break;
    // 切换P或N挡启动，转交 slots_swatich_p_n_to_start。
    case 10:
      DialogControl::slots_swatich_p_n_to_start((int)param_1);
      break;
    // 前电机故障，转交 slots_front_moto_fault。
    case 0xb:
      DialogControl::slots_front_moto_fault((int)param_1);
      break;
    // 后电机故障，转交 slots_back_moto_fault。
    case 0xc:
      DialogControl::slots_back_moto_fault((int)param_1);
      break;
    // 充电枪未拔，转交 slots_charging_gun_not_remove。
    case 0xd:
      DialogControl::slots_charging_gun_not_remove((int)param_1);
      break;
    // 挡位提示，转交 slots_gear_toast。
    case 0xe:
      DialogControl::slots_gear_toast((int)param_1);
      break;
    // ECU故障，转交 slots_ecu_fault。
    case 0xf:
      DialogControl::slots_ecu_fault((int)param_1);
      break;
    // 防盗未认证，转交 slots_anti_theft_not_certified。
    case 0x10:
      DialogControl::slots_anti_theft_not_certified((int)param_1);
      break;
    // 复位关机，转交 slots_reset_shutdown。
    case 0x11:
      DialogControl::slots_reset_shutdown((int)param_1);
      break;
    // 驻车熄火，转交 slots_key_park_turn_off_engine。
    case 0x12:
      DialogControl::slots_key_park_turn_off_engine((int)param_1);
      break;
    // 坐垫传感器，转交 slots_seat_cushion_sensor。
    case 0x13:
      DialogControl::slots_seat_cushion_sensor(param_1,*(int *)param_4[1]);
      break;
    // NFC弹窗，转交 slots_nfc_pop_up。
    case 0x14:
      DialogControl::slots_nfc_pop_up(param_1,*(int *)param_4[1]);
      break;
    // 拔出充电枪，转交 slots_pull_the_charger_and_power。
    case 0x15:
      DialogControl::slots_pull_the_charger_and_power(param_1,*(int *)param_4[1]);
      break;
    // 天气预警，转交 slots_weather_warning。
    case 0x16:
      DialogControl::slots_weather_warning(param_1,*(int *)param_4[1]);
      break;
    // 天气告警信息，转交 slots_weather_warning_info。
    case 0x17:
      uVar4 = *(undefined4 *)param_4[1];
      uVar5 = *(undefined4 *)param_4[2];
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,
                 (vector *)param_4[3]);
      DialogControl::slots_weather_warning_info
                (param_1,uVar4,uVar5,
                 (vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
      break;
    // ABS故障，转交 slots_abs_fault。
    case 0x18:
      DialogControl::slots_abs_fault(param_1,*(int *)param_4[1]);
      break;
    // MOS故障，转交 slots_mos_fault。
    case 0x19:
      DialogControl::slots_mos_fault(param_1,*(int *)param_4[1]);
      break;
    // MCU驱动故障，转交 slots_mcu_driver_fault。
    case 0x1a:
      DialogControl::slots_mcu_driver_fault(param_1,*(int *)param_4[1]);
      break;
    // MCU过温，转交 slots_mcu_over_temperature_fault。
    case 0x1b:
      DialogControl::slots_mcu_over_temperature_fault(param_1,*(int *)param_4[1]);
      break;
    // MCU过压，转交 slots_mcu_over_voltage_fault。
    case 0x1c:
      DialogControl::slots_mcu_over_voltage_fault(param_1,*(int *)param_4[1]);
      break;
    // MCU欠压，转交 slots_mcu_under_voltage_fault。
    case 0x1d:
      DialogControl::slots_mcu_under_voltage_fault(param_1,*(int *)param_4[1]);
      break;
    // 电机缺相，转交 slots_motor_phase_loss_fault。
    case 0x1e:
      DialogControl::slots_motor_phase_loss_fault(param_1,*(int *)param_4[1]);
      break;
    // 电机位置传感器，转交 slots_motor_position_sensor_fault。
    case 0x1f:
      DialogControl::slots_motor_position_sensor_fault(param_1,*(int *)param_4[1]);
      break;
    // 电机堵转，转交 slots_motor_stalling_fault。
    case 0x20:
      DialogControl::slots_motor_stalling_fault(param_1,*(int *)param_4[1]);
      break;
    // 电机过温，转交 slots_motor_over_temperature。
    case 0x21:
      DialogControl::slots_motor_over_temperature(param_1,*(int *)param_4[1]);
      break;
    // 电机反转，转交 slots_turn_around_fault。
    case 0x22:
      DialogControl::slots_turn_around_fault(param_1,*(int *)param_4[1]);
      break;
    // 电机自学习，转交 slots_mcu_motor_self_study。
    case 0x23:
      DialogControl::slots_mcu_motor_self_study(param_1,*(int *)param_4[1]);
      break;
    // 控制器过流，转交 slots_controller_overcurrent_fault。
    case 0x24:
      DialogControl::slots_controller_overcurrent_fault(param_1,*(int *)param_4[1]);
      break;
    // 电机超速，转交 slots_motor_over_speed_fault。
    case 0x25:
      DialogControl::slots_motor_over_speed_fault(param_1,*(int *)param_4[1]);
      break;
    // 上电自检，转交 slots_poweron_selftest_fault。
    case 0x26:
      DialogControl::slots_poweron_selftest_fault(param_1,*(int *)param_4[1]);
      break;
    // MCU过温预警，转交 slots_mcu_over_temperature_warn。
    case 0x27:
      DialogControl::slots_mcu_over_temperature_warn(param_1,*(int *)param_4[1]);
      break;
    // 电机过温预警，转交 slots_motor_over_temperature_warn。
    case 0x28:
      DialogControl::slots_motor_over_temperature_warn(param_1,*(int *)param_4[1]);
      break;
    // MCU欠压预警，转交 slots_mcu_under_voltage_warn。
    case 0x29:
      DialogControl::slots_mcu_under_voltage_warn(param_1,*(int *)param_4[1]);
      break;
    // P挡电源，转交 slots_p_gear_power。
    case 0x2a:
      DialogControl::slots_p_gear_power(param_1,*(int *)param_4[1]);
      break;
    // 呼出失败，转交 slots_call_out_failed。
    case 0x2b:
      DialogControl::slots_call_out_failed(param_1,*(int *)param_4[1]);
      break;
    // 功率限制，转交 slots_power_limit。
    case 0x2c:
      DialogControl::slots_power_limit(param_1,*(int *)param_4[1]);
      break;
    // 位置彩蛋，转交 slots_position_eggs。
    case 0x2d:
      DialogControl::slots_position_eggs(param_1,*(int *)param_4[1]);
      break;
    // 坐垫开启，转交 slots_seat_open。
    case 0x2e:
      DialogControl::slots_seat_open(param_1,*(int *)param_4[1]);
      break;
    // 密码设置成功，转交 slots_password_set_success。
    case 0x2f:
      DialogControl::slots_password_set_success(param_1,*(int *)param_4[1]);
      break;
    // 通话状态，转交 slots_calling_state。
    case 0x30:
      DialogControl::slots_calling_state(param_1,*(int *)param_4[1]);
      break;
    // 蓝牙连接成功，转交 slots_bluetooth_connect_success。
    case 0x31:
      DialogControl::slots_bluetooth_connect_success(param_1,*(int *)param_4[1]);
      break;
    // 驻车关机，转交 slots_park_and_power_off。
    case 0x32:
      DialogControl::slots_park_and_power_off(param_1,*(int *)param_4[1]);
      break;
    // 解锁失败，转交 slots_unlock_failed。
    case 0x33:
      DialogControl::slots_unlock_failed(param_1,*(int *)param_4[1]);
      break;
    // 功能开启成功，转交 slots_function_enabled_successfully。
    case 0x34:
      DialogControl::slots_function_enabled_successfully(param_1,*(int *)param_4[1]);
      break;
    // 功能关闭成功，转交 slots_function_closed_successfully。
    case 0x35:
      DialogControl::slots_function_closed_successfully(param_1,*(int *)param_4[1]);
      break;
    // 侧撑就绪失败，转交 slots_sidestand_ready_failed。
    case 0x36:
      DialogControl::slots_sidestand_ready_failed(param_1,*(int *)param_4[1]);
      break;
    // 骑行就座提示，转交 slots_sit_seat_while_riding。
    case 0x37:
      DialogControl::slots_sit_seat_while_riding(param_1,*(int *)param_4[1]);
      break;
    // 坐垫锁未闭，转交 slots_seat_lock_not_close。
    case 0x38:
      DialogControl::slots_seat_lock_not_close(param_1,*(int *)param_4[1]);
      break;
    // 蓝牙连接失败，转交 slots_bluetooth_connect_failed。
    case 0x39:
      DialogControl::slots_bluetooth_connect_failed(param_1,*(int *)param_4[1]);
      break;
    // 密码错误锁定，转交 slots_password_error_bike_lock。
    case 0x3a:
      DialogControl::slots_password_error_bike_lock(param_1,*(int *)param_4[1]);
      break;
    // 二次确认，转交 slots_double_confirmation。
    case 0x3b:
      DialogControl::slots_double_confirmation(param_1,*(int *)param_4[1]);
      break;
    // 升级失败，转交 slots_ota_failed。
    case 0x3c:
      DialogControl::slots_ota_failed(param_1,*(int *)param_4[1]);
      break;
    // 自检错误，转交 slots_self_check_error。
    case 0x3d:
      DialogControl::slots_self_check_error(param_1,*(int *)param_4[1]);
      break;
    // 电量低，转交 slots_low_battery。
    case 0x3e:
      DialogControl::slots_low_battery(param_1,*(int *)param_4[1]);
      break;
    // 关机倒计时，转交 slots_bike_shutdown_countdown。
    case 0x3f:
      DialogControl::slots_bike_shutdown_countdown(param_1,*(int *)param_4[1]);
      break;
    // 智能服务续期，转交 slots_smart_service_renew。
    case 0x40:
      DialogControl::slots_smart_service_renew(param_1,*(int *)param_4[1]);
      break;
    // 电池温度低，转交 slots_low_battery_temperature。
    case 0x41:
      DialogControl::slots_low_battery_temperature(param_1,*(int *)param_4[1]);
      break;
    // 获取车型，转交 slots_dialog_get_bike_type。
    case 0x42:
      DialogControl::slots_dialog_get_bike_type((int)param_1);
      break;
    // 远程操作提示，转交 slots_oper_rmn_warn。
    case 0x43:
      DialogControl::slots_oper_rmn_warn(param_1,*(int *)param_4[1]);
      break;
    // 关闭坐垫，转交 slots_close_seat_cushion。
    case 0x44:
      DialogControl::slots_close_seat_cushion(param_1,*(int *)param_4[1]);
      break;
    // 音效更新，转交 slots_sound_update。
    case 0x45:
      DialogControl::slots_sound_update(param_1,*(int *)param_4[1]);
      break;
    // 驾驶接管提醒，转交 slots_lamp_driving_takeover_remind。
    case 0x46:
      DialogControl::slots_lamp_driving_takeover_remind(param_1,*(int *)param_4[1]);
      break;
    // 前碰撞预警设置失败，转交 slots_lamp_fcw_set_failure_popup。
    case 0x47:
      DialogControl::slots_lamp_fcw_set_failure_popup(param_1,*(int *)param_4[1]);
      break;
    // ACC设置失败，转交 slots_lamp_acc_function_set_failure_popup。
    case 0x48:
      DialogControl::slots_lamp_acc_function_set_failure_popup(param_1,*(int *)param_4[1]);
      break;
    // 跟车距离设置失败，转交 slots_lamp_acc_follow_car_distance_set_failure_popup。
    case 0x49:
      DialogControl::slots_lamp_acc_follow_car_distance_set_failure_popup
                (param_1,*(int *)param_4[1]);
      break;
    // 前后轮低压，转交 slots_front_and_rear_tire_low_pressure_fault。
    case 0x4a:
      DialogControl::slots_front_and_rear_tire_low_pressure_fault(param_1,*(int *)param_4[1]);
      break;
    // 前后轮快速漏气，转交 slots_front_and_rear_rapid_air_leakage_fault。
    case 0x4b:
      DialogControl::slots_front_and_rear_rapid_air_leakage_fault(param_1,*(int *)param_4[1]);
      break;
    // 前轮传感器无效，转交 slots_front_tire_pressure_sensor_invalid。
    case 0x4c:
      DialogControl::slots_front_tire_pressure_sensor_invalid(param_1,*(int *)param_4[1]);
      break;
    // 后轮传感器无效，转交 slots_rear_tire_pressure_sensor_invalid。
    case 0x4d:
      DialogControl::slots_rear_tire_pressure_sensor_invalid(param_1,*(int *)param_4[1]);
      break;
    // 胎压传感器未学习，转交 slots_front_and_rear_tire_pressure_sensor_not_study。
    case 0x4e:
      DialogControl::slots_front_and_rear_tire_pressure_sensor_not_study(param_1,*(int *)param_4[1])
      ;
      break;
    // 牵引力控制故障，转交 slots_tc_system_fault。
    case 0x4f:
      DialogControl::slots_tc_system_fault(param_1,*(int *)param_4[1]);
      break;
    // BMS故障，转交 slots_bms_fault。
    case 0x50:
      DialogControl::slots_bms_fault(param_1,*(int *)param_4[1]);
      break;
    // 自定义按键设置成功，转交 slots_custom_button_set_success。
    case 0x51:
      DialogControl::slots_custom_button_set_success(param_1,*(int *)param_4[1]);
      break;
    // 截图成功，转交 slots_save_screenshot_success。
    case 0x52:
      DialogControl::slots_save_screenshot_success(param_1,*(int *)param_4[1]);
      break;
    // TCS无效，转交 slots_tcs_invalid。
    case 0x53:
      DialogControl::slots_tcs_invalid(param_1,*(int *)param_4[1]);
      break;
    // ABS无效，转交 slots_abs_invalid。
    case 0x54:
      DialogControl::slots_abs_invalid(param_1,*(int *)param_4[1]);
      break;
    // 胎压传感器电量低，转交 slots_front_and_rear_tire_pressure_sensor_low_battery_fault。
    case 0x55:
      DialogControl::slots_front_and_rear_tire_pressure_sensor_low_battery_fault
                (param_1,*(int *)param_4[1]);
      break;
    // 电池电量低，转交 slots_low_battery_level。
    case 0x56:
      DialogControl::slots_low_battery_level(param_1,*(int *)param_4[1]);
      break;
    // 首次使用ACC，转交 slots_first_use_acc。
    case 0x57:
      DialogControl::slots_first_use_acc(param_1,*(int *)param_4[1]);
      break;
    // 动力电池低电量，转交 slots_low_power_battery_level。
    case 0x58:
      DialogControl::slots_low_power_battery_level(param_1,*(int *)param_4[1]);
      break;
    // 陡坡缓降有效，转交 slots_slope_descent_vaild。
    case 0x59:
      DialogControl::slots_slope_descent_vaild(param_1,*(int *)param_4[1]);
      break;
    // 陡坡缓降关闭，转交 slots_slope_descent_disabled。
    case 0x5a:
      DialogControl::slots_slope_descent_disabled(param_1,*(int *)param_4[1]);
      break;
    // 陡坡缓降失效，转交 slots_slope_descent_lost_effectiveness。
    case 0x5b:
      DialogControl::slots_slope_descent_lost_effectiveness(param_1,*(int *)param_4[1]);
      break;
    // 近光灯故障，转交 slots_low_beam_fault。
    case 0x5c:
      DialogControl::slots_low_beam_fault(param_1,*(int *)param_4[1]);
      break;
    // 远光灯故障，转交 slots_high_beam_fault。
    case 0x5d:
      DialogControl::slots_high_beam_fault(param_1,*(int *)param_4[1]);
      break;
    // 左转向灯故障，转交 slots_turn_left_signal_fault。
    case 0x5e:
      DialogControl::slots_turn_left_signal_fault(param_1,*(int *)param_4[1]);
      break;
    // 右转向灯故障，转交 slots_turn_right_signal_fault。
    case 0x5f:
      DialogControl::slots_turn_right_signal_fault(param_1,*(int *)param_4[1]);
      break;
    // 制动灯故障，转交 slots_brake_light_fault。
    case 0x60:
      DialogControl::slots_brake_light_fault(param_1,*(int *)param_4[1]);
      break;
    // 示宽灯故障，转交 slots_position_light_fault。
    case 0x61:
      DialogControl::slots_position_light_fault(param_1,*(int *)param_4[1]);
      break;
    // 彩蛋提示，转交 slots_easter_egg_remind。
    case 0x62:
      DialogControl::slots_easter_egg_remind(param_1,*(int *)param_4[1]);
      break;
    // ACC受限，转交 slots_acc_restrain。
    case 99:
      DialogControl::slots_acc_restrain(param_1,*(int *)param_4[1]);
      break;
    // MCU故障，转交 slots_mcu_fault。
    case 100:
      DialogControl::slots_mcu_fault(param_1,*(int *)param_4[1]);
      break;
    // 自定义弹窗，转交 slots_CustomDialog。
    case 0x65:
      DialogControl::slots_CustomDialog(param_1);
      break;
    // 保养里程，转交 slots_maintenanceMileage。
    case 0x66:
      DialogControl::slots_maintenanceMileage((int)param_1);
      break;
    // 保养时间，转交 slots_maintenanceTime。
    case 0x67:
      DialogControl::slots_maintenanceTime((int)param_1);
      break;
    // 保养到期，转交 slots_maintenanceExpire。
    case 0x68:
      DialogControl::slots_maintenanceExpire(param_1);
      break;
    // 保养临期，转交 slots_maintenanceSoonExpire。
    case 0x69:
      DialogControl::slots_maintenanceSoonExpire(param_1);
      break;
    // 胎压故障，转交 slots_tirePressureFault。
    case 0x6a:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,
                 (vector *)param_4[1]);
      DialogControl::slots_tirePressureFault
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
      break;
    // 前轮信息，转交 slots_getFrontWheelInfo。
    case 0x6b:
      DialogControl::slots_getFrontWheelInfo
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3],*(int *)param_4[4]
                );
      break;
    // 后轮信息，转交 slots_getRearWheelInfo。
    case 0x6c:
      DialogControl::slots_getRearWheelInfo
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3],*(int *)param_4[4]
                );
      break;
    // 设备编号学习，转交 slots_getDeviceIdLearn。
    case 0x6d:
      DialogControl::slots_getDeviceIdLearn(param_1,*(bool *)param_4[1],*(bool *)param_4[2]);
      break;
    // 前轮快速失压，转交 slots_getFrontTirePressureFastLoss。
    case 0x6e:
      DialogControl::slots_getFrontTirePressureFastLoss(param_1,*(int *)param_4[1]);
      break;
    // 后轮快速失压，转交 slots_getRearTirePressureFastLoss。
    case 0x6f:
      DialogControl::slots_getRearTirePressureFastLoss(param_1,*(int *)param_4[1]);
      break;
    // 主动获取，转交 slots_ProactivelyAcquire。
    case 0x70:
      DialogControl::slots_ProactivelyAcquire(param_1);
      break;
    // 设置配置字，转交 slots_setConfigWord。
    case 0x71:
      puVar2 = (undefined4 *)param_4[1];
      DialogControl::slots_setConfigWord(param_1,*puVar2,puVar2[1],puVar2[2],puVar2[3],puVar2[4]);
      break;
    // 取得主控件主题，转交 getBaseWidgetTheme。
    case 0x72:
      DialogControl::getBaseWidgetTheme(param_1,*(bool *)param_4[1]);
      break;
    // 操作失败，转交 slots_operatorFailed。
    case 0x73:
      DialogControl::slots_operatorFailed(param_1);
      break;
    // 车辆异常告警，转交 slots_vehicleAbnormalAlarm。
    case 0x74:
      DialogControl::slots_vehicleAbnormalAlarm(param_1,*(int *)param_4[1]);
      break;
    // 就绪状态倒车，转交 slots_reverse_in_ready。
    case 0x75:
      DialogControl::slots_reverse_in_ready(param_1,*(int *)param_4[1]);
      break;
    // 侧撑放下提醒，转交 slots_side_brace_fall_down_be_careful。
    case 0x76:
      DialogControl::slots_side_brace_fall_down_be_careful(param_1,*(int *)param_4[1]);
      break;
    // 骑行数据获取失败，转交 slots_rideDataGetFailed。
    case 0x77:
      DialogControl::slots_rideDataGetFailed(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      break;
    // 自定义按键反馈，转交 slots_customizeKeyFeedback。
    case 0x78:
      DialogControl::slots_customizeKeyFeedback(param_1,*(int *)param_4[1]);
      break;
    // 按键反馈超时，转交 slots_customizeKeyFeedbackTimeout。
    case 0x79:
      DialogControl::slots_customizeKeyFeedbackTimeout(param_1);
      break;
    // 牵引力控制按键反馈，转交 slots_customizeKeyFeedbackTC。
    case 0x7a:
      DialogControl::slots_customizeKeyFeedbackTC((int)param_1);
      break;
    // 能量回收按键反馈，转交 slots_customizeKeyFeedbackENERGY。
    case 0x7b:
      DialogControl::slots_customizeKeyFeedbackENERGY((int)param_1);
      break;
    // 盲区监测按键反馈，转交 slots_customizeKeyFeedbackBSD。
    case 0x7c:
      DialogControl::slots_customizeKeyFeedbackBSD((int)param_1);
      break;
    // 后碰撞预警按键反馈，转交 slots_customizeKeyFeedbackRCW。
    case 0x7d:
      DialogControl::slots_customizeKeyFeedbackRCW((int)param_1);
      break;
    // 前碰撞预警按键反馈，转交 slots_customizeKeyFeedbackFCW。
    case 0x7e:
      DialogControl::slots_customizeKeyFeedbackFCW((int)param_1);
      break;
    // 陡坡缓降按键反馈，转交 slots_customizeKeyFeedbackHDC。
    case 0x7f:
      DialogControl::slots_customizeKeyFeedbackHDC((int)param_1);
      break;
    // 声音按键反馈，转交 slots_customizeKeyFeedbackSOUND。
    case 0x80:
      DialogControl::slots_customizeKeyFeedbackSOUND((int)param_1);
      break;
    // 坐垫超时，转交 seatTimeoutFunc。
    case 0x81:
      DialogControl::seatTimeoutFunc();
    }
  }
  else if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == DialogControl::signalsShowDialog) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == DialogControl::signalsHideDialog) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == DialogControl::sig_CustomKey) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
  }
  return;
}
