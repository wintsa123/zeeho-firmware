// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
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
    case 1:
      DialogControl::signalsHideDialog(param_1);
      break;
    case 2:
      DialogControl::sig_CustomKey(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
      break;
    case 3:
      DialogControl::maintenanceMileage((int)param_1);
      break;
    case 4:
      DialogControl::maintenanceTime((int)param_1);
      break;
    case 5:
      DialogControl::antitheftMessage((int)param_1);
      break;
    case 6:
      DialogControl::tboxUpMessage();
      break;
    case 7:
      DialogControl::BCMfaultMessage((int)param_1);
      break;
    case 8:
      DialogControl::keyMissfaultMessage((int)param_1);
      break;
    case 9:
      DialogControl::keyLowBattfaultMessage((int)param_1);
      break;
    case 10:
      DialogControl::slots_swatich_p_n_to_start((int)param_1);
      break;
    case 0xb:
      DialogControl::slots_front_moto_fault((int)param_1);
      break;
    case 0xc:
      DialogControl::slots_back_moto_fault((int)param_1);
      break;
    case 0xd:
      DialogControl::slots_charging_gun_not_remove((int)param_1);
      break;
    case 0xe:
      DialogControl::slots_gear_toast((int)param_1);
      break;
    case 0xf:
      DialogControl::slots_ecu_fault((int)param_1);
      break;
    case 0x10:
      DialogControl::slots_anti_theft_not_certified((int)param_1);
      break;
    case 0x11:
      DialogControl::slots_reset_shutdown((int)param_1);
      break;
    case 0x12:
      DialogControl::slots_key_park_turn_off_engine((int)param_1);
      break;
    case 0x13:
      DialogControl::slots_seat_cushion_sensor(param_1,*(int *)param_4[1]);
      break;
    case 0x14:
      DialogControl::slots_nfc_pop_up(param_1,*(int *)param_4[1]);
      break;
    case 0x15:
      DialogControl::slots_pull_the_charger_and_power(param_1,*(int *)param_4[1]);
      break;
    case 0x16:
      DialogControl::slots_weather_warning(param_1,*(int *)param_4[1]);
      break;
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
    case 0x18:
      DialogControl::slots_abs_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x19:
      DialogControl::slots_mos_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x1a:
      DialogControl::slots_mcu_driver_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x1b:
      DialogControl::slots_mcu_over_temperature_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x1c:
      DialogControl::slots_mcu_over_voltage_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x1d:
      DialogControl::slots_mcu_under_voltage_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x1e:
      DialogControl::slots_motor_phase_loss_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x1f:
      DialogControl::slots_motor_position_sensor_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x20:
      DialogControl::slots_motor_stalling_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x21:
      DialogControl::slots_motor_over_temperature(param_1,*(int *)param_4[1]);
      break;
    case 0x22:
      DialogControl::slots_turn_around_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x23:
      DialogControl::slots_mcu_motor_self_study(param_1,*(int *)param_4[1]);
      break;
    case 0x24:
      DialogControl::slots_controller_overcurrent_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x25:
      DialogControl::slots_motor_over_speed_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x26:
      DialogControl::slots_poweron_selftest_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x27:
      DialogControl::slots_mcu_over_temperature_warn(param_1,*(int *)param_4[1]);
      break;
    case 0x28:
      DialogControl::slots_motor_over_temperature_warn(param_1,*(int *)param_4[1]);
      break;
    case 0x29:
      DialogControl::slots_mcu_under_voltage_warn(param_1,*(int *)param_4[1]);
      break;
    case 0x2a:
      DialogControl::slots_p_gear_power(param_1,*(int *)param_4[1]);
      break;
    case 0x2b:
      DialogControl::slots_call_out_failed(param_1,*(int *)param_4[1]);
      break;
    case 0x2c:
      DialogControl::slots_power_limit(param_1,*(int *)param_4[1]);
      break;
    case 0x2d:
      DialogControl::slots_position_eggs(param_1,*(int *)param_4[1]);
      break;
    case 0x2e:
      DialogControl::slots_seat_open(param_1,*(int *)param_4[1]);
      break;
    case 0x2f:
      DialogControl::slots_password_set_success(param_1,*(int *)param_4[1]);
      break;
    case 0x30:
      DialogControl::slots_calling_state(param_1,*(int *)param_4[1]);
      break;
    case 0x31:
      DialogControl::slots_bluetooth_connect_success(param_1,*(int *)param_4[1]);
      break;
    case 0x32:
      DialogControl::slots_park_and_power_off(param_1,*(int *)param_4[1]);
      break;
    case 0x33:
      DialogControl::slots_unlock_failed(param_1,*(int *)param_4[1]);
      break;
    case 0x34:
      DialogControl::slots_function_enabled_successfully(param_1,*(int *)param_4[1]);
      break;
    case 0x35:
      DialogControl::slots_function_closed_successfully(param_1,*(int *)param_4[1]);
      break;
    case 0x36:
      DialogControl::slots_sidestand_ready_failed(param_1,*(int *)param_4[1]);
      break;
    case 0x37:
      DialogControl::slots_sit_seat_while_riding(param_1,*(int *)param_4[1]);
      break;
    case 0x38:
      DialogControl::slots_seat_lock_not_close(param_1,*(int *)param_4[1]);
      break;
    case 0x39:
      DialogControl::slots_bluetooth_connect_failed(param_1,*(int *)param_4[1]);
      break;
    case 0x3a:
      DialogControl::slots_password_error_bike_lock(param_1,*(int *)param_4[1]);
      break;
    case 0x3b:
      DialogControl::slots_double_confirmation(param_1,*(int *)param_4[1]);
      break;
    case 0x3c:
      DialogControl::slots_ota_failed(param_1,*(int *)param_4[1]);
      break;
    case 0x3d:
      DialogControl::slots_self_check_error(param_1,*(int *)param_4[1]);
      break;
    case 0x3e:
      DialogControl::slots_low_battery(param_1,*(int *)param_4[1]);
      break;
    case 0x3f:
      DialogControl::slots_bike_shutdown_countdown(param_1,*(int *)param_4[1]);
      break;
    case 0x40:
      DialogControl::slots_smart_service_renew(param_1,*(int *)param_4[1]);
      break;
    case 0x41:
      DialogControl::slots_low_battery_temperature(param_1,*(int *)param_4[1]);
      break;
    case 0x42:
      DialogControl::slots_dialog_get_bike_type((int)param_1);
      break;
    case 0x43:
      DialogControl::slots_oper_rmn_warn(param_1,*(int *)param_4[1]);
      break;
    case 0x44:
      DialogControl::slots_close_seat_cushion(param_1,*(int *)param_4[1]);
      break;
    case 0x45:
      DialogControl::slots_sound_update(param_1,*(int *)param_4[1]);
      break;
    case 0x46:
      DialogControl::slots_lamp_driving_takeover_remind(param_1,*(int *)param_4[1]);
      break;
    case 0x47:
      DialogControl::slots_lamp_fcw_set_failure_popup(param_1,*(int *)param_4[1]);
      break;
    case 0x48:
      DialogControl::slots_lamp_acc_function_set_failure_popup(param_1,*(int *)param_4[1]);
      break;
    case 0x49:
      DialogControl::slots_lamp_acc_follow_car_distance_set_failure_popup
                (param_1,*(int *)param_4[1]);
      break;
    case 0x4a:
      DialogControl::slots_front_and_rear_tire_low_pressure_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x4b:
      DialogControl::slots_front_and_rear_rapid_air_leakage_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x4c:
      DialogControl::slots_front_tire_pressure_sensor_invalid(param_1,*(int *)param_4[1]);
      break;
    case 0x4d:
      DialogControl::slots_rear_tire_pressure_sensor_invalid(param_1,*(int *)param_4[1]);
      break;
    case 0x4e:
      DialogControl::slots_front_and_rear_tire_pressure_sensor_not_study(param_1,*(int *)param_4[1])
      ;
      break;
    case 0x4f:
      DialogControl::slots_tc_system_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x50:
      DialogControl::slots_bms_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x51:
      DialogControl::slots_custom_button_set_success(param_1,*(int *)param_4[1]);
      break;
    case 0x52:
      DialogControl::slots_save_screenshot_success(param_1,*(int *)param_4[1]);
      break;
    case 0x53:
      DialogControl::slots_tcs_invalid(param_1,*(int *)param_4[1]);
      break;
    case 0x54:
      DialogControl::slots_abs_invalid(param_1,*(int *)param_4[1]);
      break;
    case 0x55:
      DialogControl::slots_front_and_rear_tire_pressure_sensor_low_battery_fault
                (param_1,*(int *)param_4[1]);
      break;
    case 0x56:
      DialogControl::slots_low_battery_level(param_1,*(int *)param_4[1]);
      break;
    case 0x57:
      DialogControl::slots_first_use_acc(param_1,*(int *)param_4[1]);
      break;
    case 0x58:
      DialogControl::slots_low_power_battery_level(param_1,*(int *)param_4[1]);
      break;
    case 0x59:
      DialogControl::slots_slope_descent_vaild(param_1,*(int *)param_4[1]);
      break;
    case 0x5a:
      DialogControl::slots_slope_descent_disabled(param_1,*(int *)param_4[1]);
      break;
    case 0x5b:
      DialogControl::slots_slope_descent_lost_effectiveness(param_1,*(int *)param_4[1]);
      break;
    case 0x5c:
      DialogControl::slots_low_beam_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x5d:
      DialogControl::slots_high_beam_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x5e:
      DialogControl::slots_turn_left_signal_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x5f:
      DialogControl::slots_turn_right_signal_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x60:
      DialogControl::slots_brake_light_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x61:
      DialogControl::slots_position_light_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x62:
      DialogControl::slots_easter_egg_remind(param_1,*(int *)param_4[1]);
      break;
    case 99:
      DialogControl::slots_acc_restrain(param_1,*(int *)param_4[1]);
      break;
    case 100:
      DialogControl::slots_mcu_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x65:
      DialogControl::slots_CustomDialog(param_1);
      break;
    case 0x66:
      DialogControl::slots_maintenanceMileage((int)param_1);
      break;
    case 0x67:
      DialogControl::slots_maintenanceTime((int)param_1);
      break;
    case 0x68:
      DialogControl::slots_maintenanceExpire(param_1);
      break;
    case 0x69:
      DialogControl::slots_maintenanceSoonExpire(param_1);
      break;
    case 0x6a:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,
                 (vector *)param_4[1]);
      DialogControl::slots_tirePressureFault
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
      break;
    case 0x6b:
      DialogControl::slots_getFrontWheelInfo
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3],*(int *)param_4[4]
                );
      break;
    case 0x6c:
      DialogControl::slots_getRearWheelInfo
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3],*(int *)param_4[4]
                );
      break;
    case 0x6d:
      DialogControl::slots_getDeviceIdLearn(param_1,*(bool *)param_4[1],*(bool *)param_4[2]);
      break;
    case 0x6e:
      DialogControl::slots_getFrontTirePressureFastLoss(param_1,*(int *)param_4[1]);
      break;
    case 0x6f:
      DialogControl::slots_getRearTirePressureFastLoss(param_1,*(int *)param_4[1]);
      break;
    case 0x70:
      DialogControl::slots_ProactivelyAcquire(param_1);
      break;
    case 0x71:
      puVar2 = (undefined4 *)param_4[1];
      DialogControl::slots_setConfigWord(param_1,*puVar2,puVar2[1],puVar2[2],puVar2[3],puVar2[4]);
      break;
    case 0x72:
      DialogControl::getBaseWidgetTheme(param_1,*(bool *)param_4[1]);
      break;
    case 0x73:
      DialogControl::slots_operatorFailed(param_1);
      break;
    case 0x74:
      DialogControl::slots_vehicleAbnormalAlarm(param_1,*(int *)param_4[1]);
      break;
    case 0x75:
      DialogControl::slots_reverse_in_ready(param_1,*(int *)param_4[1]);
      break;
    case 0x76:
      DialogControl::slots_side_brace_fall_down_be_careful(param_1,*(int *)param_4[1]);
      break;
    case 0x77:
      DialogControl::slots_rideDataGetFailed(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      break;
    case 0x78:
      DialogControl::slots_customizeKeyFeedback(param_1,*(int *)param_4[1]);
      break;
    case 0x79:
      DialogControl::slots_customizeKeyFeedbackTimeout(param_1);
      break;
    case 0x7a:
      DialogControl::slots_customizeKeyFeedbackTC((int)param_1);
      break;
    case 0x7b:
      DialogControl::slots_customizeKeyFeedbackENERGY((int)param_1);
      break;
    case 0x7c:
      DialogControl::slots_customizeKeyFeedbackBSD((int)param_1);
      break;
    case 0x7d:
      DialogControl::slots_customizeKeyFeedbackRCW((int)param_1);
      break;
    case 0x7e:
      DialogControl::slots_customizeKeyFeedbackFCW((int)param_1);
      break;
    case 0x7f:
      DialogControl::slots_customizeKeyFeedbackHDC((int)param_1);
      break;
    case 0x80:
      DialogControl::slots_customizeKeyFeedbackSOUND((int)param_1);
      break;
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
