// 功能：读取故障、指示灯、天气、弹窗、胎压及保养缓存，按位拆分后调用 36 个本地槽，补发当前状态。
// 名称：slots_ProactivelyAcquire
// 地址：0x3f644
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_ProactivelyAcquire() */

void __thiscall DialogControl::slots_ProactivelyAcquire(DialogControl *this)

{
  undefined4 uVar1;
  byte local_58;
  byte local_57;
  byte local_56;
  byte local_55;
  byte local_54;
  byte local_53;
  byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4c;
  byte local_43;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_2c [22];
  byte local_16;

  // 结构体返回缓冲区通过 r0 传入，下方局部字节来自各次缓存读取。
  MCUCOMModule::mcucom_get_fault_list();
  MCUCOMModule::mcucom_get_indicator_lamp();
  MCUCOMModule::mcucom_get_weather_festival();
  MCUCOMModule::mcucom_get_pop_up();
  uVar1 = MCUCOMModule::mcucom_get_tire_fault_popup(*(MCUCOMModule **)(this + 0x2c));
  MCUCOMModule::mcucom_get_MaintenanceInfo(*(MCUCOMModule **)(this + 0x2c));
  slots_vehicleAbnormalAlarm(this,(local_53 & 7) >> 2);
  slots_mcu_fault(this,(local_4c & 0x1f) >> 4);
  slots_bms_fault(this,local_56 & 1);
  slots_tc_system_fault(this,(local_55 & 0x1f) >> 4);
  // 故障列表首字节位 6 至 0 依次送入下方七个槽。
  slots_mos_fault(this,(local_50 & 0x7f) >> 6);
  slots_mcu_driver_fault(this,(local_50 & 0x3f) >> 5);
  slots_mcu_over_temperature_fault(this,(local_50 & 0x1f) >> 4);
  slots_mcu_over_voltage_fault(this,(local_50 & 0xf) >> 3);
  slots_mcu_under_voltage_fault(this,(local_50 & 7) >> 2);
  slots_motor_phase_loss_fault(this,(local_50 & 3) >> 1);
  slots_motor_position_sensor_fault(this,local_50 & 1);
  slots_motor_stalling_fault(this,(uint)(local_4f >> 7));
  slots_motor_over_temperature(this,(local_4f & 0x7f) >> 6);
  slots_turn_around_fault(this,(local_4f & 0x3f) >> 5);
  slots_mcu_motor_self_study(this,(local_4f & 0x1f) >> 4);
  slots_controller_overcurrent_fault(this,(local_4f & 0xf) >> 3);
  slots_motor_over_speed_fault(this,(local_4f & 7) >> 2);
  slots_poweron_selftest_fault(this,(local_4f & 3) >> 1);
  slots_mcu_over_temperature_warn(this,local_4f & 1);
  slots_motor_over_temperature_warn(this,(uint)(local_4e >> 7));
  slots_mcu_under_voltage_warn(this,(local_4e & 0x7f) >> 6);
  slots_abs_fault(this,(local_57 & 7) >> 2);
  slots_power_limit(this,(local_54 & 3) >> 1);
  // 0x3f7be 取指示灯缓存偏移 10 的低两位，0x39174 只接受值 1。
  slots_low_battery(this,local_16 & 3);
  slots_weather_warning(this,(uint)(local_43 >> 2));
  slots_nfc_pop_up(this,(local_58 & 0x3f) >> 2);
  slots_pull_the_charger_and_power(this,(local_57 & 3) >> 1);
  slots_park_and_power_off(this,(local_57 & 0x3f) >> 5);
  slots_sidestand_ready_failed(this,(local_58 & 3) >> 1);
  slots_sit_seat_while_riding(this,local_58 & 1);
  slots_p_gear_power(this,(local_57 & 0x7f) >> 6);
  slots_oper_rmn_warn(this,local_57 & 1);
  local_38 = (undefined4 *)0x0;
  local_34 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_38 = operator_new(4);
  local_34 = local_38 + 1;
  *local_38 = uVar1;
  local_30 = local_34;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_2c,(vector *)&local_38);
  slots_tirePressureFault(this,avStack_2c);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_2c);
  slots_low_battery_temperature(this,(uint)(local_54 >> 7));
  slots_maintenanceExpire(this);
  slots_maintenanceSoonExpire(this);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_38);
  return;
}
