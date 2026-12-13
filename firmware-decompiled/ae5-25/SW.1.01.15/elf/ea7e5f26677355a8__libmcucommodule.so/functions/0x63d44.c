// 功能：调用 MCUCOMModule::moduleStateChanged 处理状态变化。
// 名称：FUN_00063d44
// 地址：0x63d44
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void FUN_00063d44(MCUCOMModule *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  RefCount *local_38 [7];

  if (param_2 == 0) {
    bVar1 = SUB41(param_1,0);
    switch(param_3) {
    case 0:
      MCUCOMModule::MCUCOM_SIGNAL_ODO(param_1,*(int *)param_4[1]);
      break;
    case 1:
      MCUCOMModule::MCUCOM_SIGNAL_ODO_AVERAGE_FUEL(param_1,*(int *)param_4[1]);
      break;
    case 2:
      MCUCOMModule::MCUCOM_SIGNAL_ODO_AVERAGE_POWER_CONSUM(param_1,*(int *)param_4[1]);
      break;
    case 3:
      MCUCOMModule::MCUCOM_SIGNAL_ODO_AVERAGE_SPD(param_1,*(int *)param_4[1]);
      break;
    case 4:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_38,(vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_ODO_DRIVE_TIME
                (param_1,(vector<int,std::allocator<int>> *)local_38);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_38);
      break;
    case 5:
      MCUCOMModule::MCUCOM_SIGNAL_TRIP1(param_1,*(int *)param_4[1]);
      break;
    case 6:
      MCUCOMModule::MCUCOM_SIGNAL_TRIP1_AVERAGE_FUEL(param_1,*(int *)param_4[1]);
      break;
    case 7:
      MCUCOMModule::MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(param_1,*(int *)param_4[1]);
      break;
    case 8:
      MCUCOMModule::MCUCOM_SIGNAL_TRIP1_AVERAGE_SPD(param_1,*(int *)param_4[1]);
      break;
    case 9:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_38,(vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_TRIP1_DRIVE_TIME
                (param_1,(vector<int,std::allocator<int>> *)local_38);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_38);
      break;
    case 10:
      MCUCOMModule::MCUCOM_SIGNAL_TRIP2(param_1,*(int *)param_4[1]);
      break;
    case 0xb:
      MCUCOMModule::MCUCOM_SIGNAL_TRIP2_AVERAGE_FUEL(param_1,*(int *)param_4[1]);
      break;
    case 0xc:
      MCUCOMModule::MCUCOM_SIGNAL_TRIP2_AVERAGE_POWER_CONSUM(param_1,*(int *)param_4[1]);
      break;
    case 0xd:
      MCUCOMModule::MCUCOM_SIGNAL_TRIP2_AVERAGE_SPD(param_1,*(int *)param_4[1]);
      break;
    case 0xe:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_38,(vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_TRIP2_DRIVE_TIME
                (param_1,(vector<int,std::allocator<int>> *)local_38);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_38);
      break;
    case 0xf:
      MCUCOMModule::MCUCOM_SIGNAL_INSTANT_FUEL_CONSUM(param_1,*(int *)param_4[1]);
      break;
    case 0x10:
      MCUCOMModule::MCUCOM_SIGNAL_REMAIND_MILAGE(param_1,*(int *)param_4[1]);
      break;
    case 0x11:
      MCUCOMModule::MCUCOM_SIGNAL_MAINTANCE_MILAGE(param_1,*(int *)param_4[1]);
      break;
    case 0x12:
      MCUCOMModule::MCUCOM_SIGNAL_MAINTANCE_DAY(param_1,*(int *)param_4[1]);
      break;
    case 0x13:
      MCUCOMModule::MCUCOM_SIGNAL_MAINTANCE_SOON_EXPIRE(param_1);
      break;
    case 0x14:
      MCUCOMModule::MCUCOM_SIGNAL_MAINTANCE_EXPIRE(param_1);
      break;
    case 0x15:
      MCUCOMModule::MCUCOM_SIGNAL_FAULT_KEY_LOW_BATT(param_1,*(int *)param_4[1]);
      break;
    case 0x16:
      MCUCOMModule::MCUCOM_SIGNAL_FAULT_ANTI_THEFT_NOT_CERTIFIED(param_1,*(int *)param_4[1]);
      break;
    case 0x17:
      MCUCOMModule::MCUCOM_SIGNAL_FAULT_RESET_SHUTDOWN(param_1,*(int *)param_4[1]);
      break;
    case 0x18:
      MCUCOMModule::MCUCOM_SIGNAL_FAULT_KEY_PARK_TURN_OFF_ENGINE(param_1,*(int *)param_4[1]);
      break;
    case 0x19:
      MCUCOMModule::MCUCOM_SIGNAL_FAULT_KEY_MISSING(param_1,*(int *)param_4[1]);
      break;
    case 0x1a:
      MCUCOMModule::MCUCOM_SIGNAL_FAULT_BCM_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0x1b:
      MCUCOMModule::MCUCOM_SIGNAL_FAULT_ANTI_THEFT_MISSING(param_1,*(int *)param_4[1]);
      break;
    case 0x1c:
      MCUCOMModule::MCUCOM_SIGNAL_FAULT_WIND_WING_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0x1d:
      MCUCOMModule::MCUCOM_SIGNAL_FAULT_GEAR_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0x1e:
      MCUCOMModule::MCUCOM_SIGNAL_FAULT_FRONT_MOTO_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0x1f:
      MCUCOMModule::MCUCOM_SIGNAL_FAULT_BACK_MOTO_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0x20:
      MCUCOMModule::MCUCOM_SIGNAL_FAULT_CHARGING_GUN_NOT_REMOVE_TOAST(param_1,*(int *)param_4[1]);
      break;
    case 0x21:
      MCUCOMModule::MCUCOM_SIGNAL_FAULT_GEAR_TOAST(param_1,*(int *)param_4[1]);
      break;
    case 0x22:
      MCUCOMModule::MCUCOM_SIGNAL_FAULT_ECU_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0x23:
      MCUCOMModule::MCUCOM_SIGNAL_SWATICH_PN_TO_START(param_1,*(int *)param_4[1]);
      break;
    case 0x24:
      MCUCOMModule::MCUCOM_SIGNAL_WHEEL_SPD(param_1,*(int *)param_4[1]);
      break;
    case 0x25:
      MCUCOMModule::MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME(param_1,*(int *)param_4[1]);
      break;
    case 0x26:
      MCUCOMModule::MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME_100(param_1,*(int *)param_4[1]);
      break;
    case 0x27:
      MCUCOMModule::MCUCOM_SIGNAL_ENGINE_RPM(param_1,*(int *)param_4[1]);
      break;
    case 0x28:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_38,(vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_WATER_TEMPRATURE
                (param_1,(vector<int,std::allocator<int>> *)local_38);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_38);
      break;
    case 0x29:
      MCUCOMModule::MCUCOM_SIGNAL_REMAIND_FUEL(param_1,*(int *)param_4[1]);
      break;
    case 0x2a:
      MCUCOMModule::MCUCOM_SIGNAL_GEAR_INFO(param_1,*(int *)param_4[1]);
      break;
    case 0x2b:
      MCUCOMModule::MCUCOM_SIGNAL_AUTO_HOLD(param_1,*(int *)param_4[1]);
      break;
    case 0x2c:
      MCUCOMModule::MCUCOM_SIGNAL_BATTY_VOLT(param_1,*(int *)param_4[1]);
      break;
    case 0x2d:
      MCUCOMModule::MCUCOM_SIGNAL_KL15_STATE(param_1,*(int *)param_4[1]);
      break;
    case 0x2e:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_DATETIME
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x2f:
      MCUCOMModule::MCUCOM_SIGNAL_CAR_LANGUAGE(param_1,*(int *)param_4[1]);
      break;
    case 0x30:
      MCUCOMModule::MCUCOM_SIGNAL_CAR_ESS(param_1,*(int *)param_4[1]);
      break;
    case 0x31:
      MCUCOMModule::mcucom_signal_RspABS(param_1,*(int *)param_4[1]);
      break;
    case 0x32:
      MCUCOMModule::MCUCOM_SIGNAL_CAR_MTC(param_1,*(int *)param_4[1]);
      break;
    case 0x33:
      MCUCOMModule::MCUCOM_SIGNAL_CAR_DRIVEMODE(param_1,*(int *)param_4[1]);
      break;
    case 0x34:
      MCUCOMModule::MCUCOM_SIGNAL_CAR_AUTO_HEADLIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0x35:
      MCUCOMModule::MCUCOM_SIGNAL_CAR_BRIGHTNESS(param_1,*(int *)param_4[1]);
      break;
    case 0x36:
      MCUCOMModule::MCUCOM_SIGNAL_CAR_SPD_UNIT(param_1,*(int *)param_4[1]);
      break;
    case 0x37:
      MCUCOMModule::MCUCOM_SIGNAL_CAR_TEMP_UNIT(param_1,*(int *)param_4[1]);
      break;
    case 0x38:
      MCUCOMModule::MCUCOM_SIGNAL_CAR_IPKTHEME(param_1,*(int *)param_4[1]);
      break;
    case 0x39:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_38,(vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_TIRE_TEMP(param_1,(vector<int,std::allocator<int>> *)local_38);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_38);
      break;
    case 0x3a:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_38,(vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_TIRE_PRESSURE(param_1,(vector<int,std::allocator<int>> *)local_38)
      ;
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_38);
      break;
    case 0x3b:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_38,(vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_TIRE_WARN(param_1,(vector<int,std::allocator<int>> *)local_38);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_38);
      break;
    case 0x3c:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_38,(vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_TIRE_MATCH(param_1,(vector<int,std::allocator<int>> *)local_38);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_38);
      break;
    case 0x3d:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_38,(vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_TIRE_VOLTAGE(param_1,(vector<int,std::allocator<int>> *)local_38);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_38);
      break;
    case 0x3e:
      MCUCOMModule::MCUCOM_SIGNAL_TIME_FORMAT(param_1,*(int *)param_4[1]);
      break;
    case 0x3f:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_ABS_off(param_1,*(int *)param_4[1]);
      break;
    case 0x40:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_ABS_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x41:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_camera(param_1,*(int *)param_4[1]);
      break;
    case 0x42:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_TC(param_1,*(int *)param_4[1]);
      break;
    case 0x43:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_sideStand(param_1,*(int *)param_4[1]);
      break;
    case 0x44:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_vin_not_write(param_1,*(int *)param_4[1]);
      break;
    case 0x45:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_OTA_not_regist(param_1,*(int *)param_4[1]);
      break;
    case 0x46:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_EV_READY(param_1,*(int *)param_4[1]);
      break;
    case 0x47:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_CruiseControl(param_1,*(int *)param_4[1]);
      break;
    case 0x48:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_engine_kill(param_1,*(int *)param_4[1]);
      break;
    case 0x49:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_AUTO_START_STOP(param_1,*(int *)param_4[1]);
      break;
    case 0x4a:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_AUTO_LIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0x4b:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_WING_WIND(param_1,*(int *)param_4[1]);
      break;
    case 0x4c:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_POWER_BATTERY_CUT(param_1,*(int *)param_4[1]);
      break;
    case 0x4d:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_POWER_BATTERY_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0x4e:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_POWER_LIMITING(param_1,*(int *)param_4[1]);
      break;
    case 0x4f:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_DOWNHILL(param_1,*(int *)param_4[1]);
      break;
    case 0x50:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_ELECTRICITY_CONNECT(param_1,*(int *)param_4[1]);
      break;
    case 0x51:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_CHARGING(param_1,*(int *)param_4[1]);
      break;
    case 0x52:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_DISCHARGING(param_1,*(int *)param_4[1]);
      break;
    case 0x53:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_LOW_BRAKE_FLUID(param_1,*(int *)param_4[1]);
      break;
    case 0x54:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_EPS_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0x55:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_LOW_ENGLINE_OIL(param_1,*(int *)param_4[1]);
      break;
    case 0x56:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_BOOSTING(param_1,*(int *)param_4[1]);
      break;
    case 0x57:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_PARKING(param_1,*(int *)param_4[1]);
      break;
    case 0x58:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_OPC_ALARM(param_1,*(int *)param_4[1]);
      break;
    case 0x59:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_BATTER_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0x5a:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_LOW_CHARGE(param_1,*(int *)param_4[1]);
      break;
    case 0x5b:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_LOW_VOLTAGE(param_1,*(int *)param_4[1]);
      break;
    case 0x5c:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_TURN_LEFT(param_1,*(int *)param_4[1]);
      break;
    case 0x5d:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_TURN_RIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0x5e:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_BIG_LIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0x5f:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_POS_LIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0x60:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_ENGINE_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0x61:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_PROMOTION_ASSIST(param_1,*(int *)param_4[1]);
      break;
    case 0x62:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_REVERSE_ASSIST_POWER(param_1,*(int *)param_4[1]);
      break;
    case 99:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_HIGH_BEAM(param_1,*(int *)param_4[1]);
      break;
    case 100:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_DRAGON_HEAD_LOCK_DISABLE_STATE(param_1,*(int *)param_4[1]);
      break;
    case 0x65:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_SEAT_CUSHION_LOCK_CONTROL(param_1,*(int *)param_4[1]);
      break;
    case 0x66:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_BLUETOOTH_KEY(param_1,*(int *)param_4[1]);
      break;
    case 0x67:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_RCW_WARN_STATUS(param_1,*(int *)param_4[1]);
      break;
    case 0x68:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_BSD_STATUS(param_1,*(int *)param_4[1]);
      break;
    case 0x69:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_LOW_TEMPTURE(param_1,*(int *)param_4[1]);
      break;
    case 0x6a:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_SYS_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0x6b:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_CHARGE_STATUS(param_1,*(int *)param_4[1]);
      break;
    case 0x6c:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_GENERAL_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0x6d:
      MCUCOMModule::MCUCOM_SIGNAL_LAMP_FAST_TRUN_GEAR(param_1,*(int *)param_4[1]);
      break;
    case 0x6e:
      MCUCOMModule::MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_LEVEL1(param_1,*(int *)param_4[1]);
      break;
    case 0x6f:
      MCUCOMModule::MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_LEVEL2(param_1,*(int *)param_4[1]);
      break;
    case 0x70:
      MCUCOMModule::MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_ALL(param_1,*(int *)param_4[1]);
      break;
    case 0x71:
      MCUCOMModule::MCUCOM_SIGNAL_BATTERY_OVER_VOLTAGE(param_1,*(int *)param_4[1]);
      break;
    case 0x72:
      MCUCOMModule::MCUCOM_SIGNAL_MOS(param_1,*(int *)param_4[1]);
      break;
    case 0x73:
      MCUCOMModule::MCUCOM_SIGNAL_MCU_DRIVER(param_1,*(int *)param_4[1]);
      break;
    case 0x74:
      MCUCOMModule::MCUCOM_SIGNAL_MCU_OVER_TEMPERATURE(param_1,*(int *)param_4[1]);
      break;
    case 0x75:
      MCUCOMModule::MCUCOM_SIGNAL_MCU_OVER_VOLTAGE(param_1,*(int *)param_4[1]);
      break;
    case 0x76:
      MCUCOMModule::MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE(param_1,*(int *)param_4[1]);
      break;
    case 0x77:
      MCUCOMModule::MCUCOM_SIGNAL_MOTOR_PHASE_LOSS(param_1,*(int *)param_4[1]);
      break;
    case 0x78:
      MCUCOMModule::MCUCOM_SIGNAL_MOTOR_POSITION_SENSOR(param_1,*(int *)param_4[1]);
      break;
    case 0x79:
      MCUCOMModule::MCUCOM_SIGNAL_MOTOR_STALLING(param_1,*(int *)param_4[1]);
      break;
    case 0x7a:
      MCUCOMModule::MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE(param_1,*(int *)param_4[1]);
      break;
    case 0x7b:
      MCUCOMModule::MCUCOM_SIGNAL_TURN_AROUND(param_1,*(int *)param_4[1]);
      break;
    case 0x7c:
      MCUCOMModule::MCUCOM_SIGNAL_MOTOR_SELF_STUDY(param_1,*(int *)param_4[1]);
      break;
    case 0x7d:
      MCUCOMModule::MCUCOM_SIGNAL_CONTROLLER_OVERCURRENT(param_1,*(int *)param_4[1]);
      break;
    case 0x7e:
      MCUCOMModule::MCUCOM_SIGNAL_MOTOR_OVER_SPEED(param_1,*(int *)param_4[1]);
      break;
    case 0x7f:
      MCUCOMModule::MCUCOM_SIGNAL_POWERON_SELFTEST(param_1,*(int *)param_4[1]);
      break;
    case 0x80:
      MCUCOMModule::MCUCOM_SIGNAL_MCU_OVER_TEMPERATURE_WARN(param_1,*(int *)param_4[1]);
      break;
    case 0x81:
      MCUCOMModule::MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE_WARN(param_1,*(int *)param_4[1]);
      break;
    case 0x82:
      MCUCOMModule::MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE_WARN(param_1,*(int *)param_4[1]);
      break;
    case 0x83:
      MCUCOMModule::MCUCOM_SIGNAL_TBOX_COMMUNICATION(param_1,*(int *)param_4[1]);
      break;
    case 0x84:
      MCUCOMModule::MCUCOM_SIGNAL_RADAR_OBSTRUCTED(param_1,*(int *)param_4[1]);
      break;
    case 0x85:
      MCUCOMModule::MCUCOM_SIGNAL_RADAR_NOT_CALIBRATED(param_1,*(int *)param_4[1]);
      break;
    case 0x86:
      MCUCOMModule::MCUCOM_SIGNAL_LEFT_LED_SHORT_CIRCUIT(param_1,*(int *)param_4[1]);
      break;
    case 0x87:
      MCUCOMModule::MCUCOM_SIGNAL_LEFT_LED_OPEN_CIRCUIT(param_1,*(int *)param_4[1]);
      break;
    case 0x88:
      MCUCOMModule::MCUCOM_SIGNAL_RIGHT_LED_SHORT_CIRCUIT(param_1,*(int *)param_4[1]);
      break;
    case 0x89:
      MCUCOMModule::MCUCOM_SIGNAL_RIGHT_LED_OPEN_CIRCUIT(param_1,*(int *)param_4[1]);
      break;
    case 0x8a:
      MCUCOMModule::MCUCOM_SIGNAL_BUZZER_SHORT_CIRCUIT(param_1,*(int *)param_4[1]);
      break;
    case 0x8b:
      MCUCOMModule::MCUCOM_SIGNAL_HARDWARE_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0x8c:
      MCUCOMModule::MCUCOM_SIGNAL_HIGH_TEMPERATURE(param_1,*(int *)param_4[1]);
      break;
    case 0x8d:
      MCUCOMModule::MCUCOM_SIGNAL_INSTRUMENT_COMMUNICATE(param_1,*(int *)param_4[1]);
      break;
    case 0x8e:
      MCUCOMModule::MCUCOM_SIGNAL_MCU_CONMUNICATE(param_1,*(int *)param_4[1]);
      break;
    case 0x8f:
      MCUCOMModule::MCUCOM_SIGNAL_SELF_CHECK_ABNORMALITY(param_1,*(int *)param_4[1]);
      break;
    case 0x90:
      MCUCOMModule::MCUCOM_SIGNAL_SUPPLY_VOLTAGE_LOW(param_1,*(int *)param_4[1]);
      break;
    case 0x91:
      MCUCOMModule::MCUCOM_SIGNAL_SUPPLY_VOLTAGE_HIGH(param_1,*(int *)param_4[1]);
      break;
    case 0x92:
      MCUCOMModule::MCUCOM_SIGNAL_BMS_COMMUNICATE(param_1,*(int *)param_4[1]);
      break;
    case 0x93:
      MCUCOMModule::MCUCOM_SIGNAL_SEAT_CUSHION_READY(param_1,*(int *)param_4[1]);
      break;
    case 0x94:
      MCUCOMModule::MCUCOM_SIGNAL_MCU_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0x95:
      MCUCOMModule::MCUCOM_SIGNAL_BRS_COMMUNICATE(param_1,*(int *)param_4[1]);
      break;
    case 0x96:
      MCUCOMModule::MCUCOM_SIGNAL_TBOX_BLE(param_1,*(int *)param_4[1]);
      break;
    case 0x97:
      MCUCOMModule::MCUCOM_SIGNAL_TBOX_LTE(param_1,*(int *)param_4[1]);
      break;
    case 0x98:
      MCUCOMModule::MCUCOM_SIGNAL_TBOX_POSITION(param_1,*(int *)param_4[1]);
      break;
    case 0x99:
      MCUCOMModule::MCUCOM_SIGNAL_TBOX_FLASH_MEMORY(param_1,*(int *)param_4[1]);
      break;
    case 0x9a:
      MCUCOMModule::MCUCOM_SIGNAL_TBOX_BACKUP_BATTERY(param_1,*(int *)param_4[1]);
      break;
    case 0x9b:
      MCUCOMModule::MCUCOM_SIGNAL_TBOX_SIM(param_1,*(int *)param_4[1]);
      break;
    case 0x9c:
      MCUCOMModule::MCUCOM_SIGNAL_FRONT_LEFT_TRUN_SIGNAL(param_1,*(int *)param_4[1]);
      break;
    case 0x9d:
      MCUCOMModule::MCUCOM_SIGNAL_FRONT_RIGHT_TRUN_SIGNAL(param_1,*(int *)param_4[1]);
      break;
    case 0x9e:
      MCUCOMModule::MCUCOM_SIGNAL_REAR_LEFT_TRUN_SIGNAL(param_1,*(int *)param_4[1]);
      break;
    case 0x9f:
      MCUCOMModule::MCUCOM_SIGNAL_REAR_RIGHT_TRUN_SIGNAL(param_1,*(int *)param_4[1]);
      break;
    case 0xa0:
      MCUCOMModule::MCUCOM_SIGNAL_LOW_BEAM(param_1,*(int *)param_4[1]);
      break;
    case 0xa1:
      MCUCOMModule::MCUCOM_SIGNAL_HIGH_BEAM(param_1,*(int *)param_4[1]);
      break;
    case 0xa2:
      MCUCOMModule::MCUCOM_SIGNAL_LEFT_TRUN_SIGNAL(param_1,*(int *)param_4[1]);
      break;
    case 0xa3:
      MCUCOMModule::MCUCOM_SIGNAL_RIGHT_TRUN_SIGNAL(param_1,*(int *)param_4[1]);
      break;
    case 0xa4:
      MCUCOMModule::MCUCOM_SIGNAL_BRAKE_LIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0xa5:
      MCUCOMModule::MCUCOM_SIGNAL_POSITION_LIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0xa6:
      MCUCOMModule::MCUCOM_SIGNAL_DRIVING_DISCHARGE_OVERCURRENT(param_1,*(int *)param_4[1]);
      break;
    case 0xa7:
      MCUCOMModule::MCUCOM_SIGNAL_AC_CHARGING_OVERCURRENT(param_1,*(int *)param_4[1]);
      break;
    case 0xa8:
      MCUCOMModule::MCUCOM_SIGNAL_DRIVING_CHARGING_OVERCURRENT(param_1,*(int *)param_4[1]);
      break;
    case 0xa9:
      MCUCOMModule::MCUCOM_SIGNAL_BATTERY_LOW_TEMPERATURE(param_1,*(int *)param_4[1]);
      break;
    case 0xaa:
      MCUCOMModule::MCUCOM_SIGNAL_BATTERY_HIGH_TEMPERATURE(param_1,*(int *)param_4[1]);
      break;
    case 0xab:
      MCUCOMModule::MCUCOM_SIGNAL_BATTERY_LOW_VOLTAGE(param_1,*(int *)param_4[1]);
      break;
    case 0xac:
      MCUCOMModule::MCUCOM_SIGNAL_BATTERY_VOLTAGE_UNEVEN(param_1,*(int *)param_4[1]);
      break;
    case 0xad:
      MCUCOMModule::MCUCOM_SIGNAL_BATTERY_TEMPERATURE_UNEVEN(param_1,*(int *)param_4[1]);
      break;
    case 0xae:
      MCUCOMModule::MCUCOM_SIGNAL_HOT_RUNAWAY_ALARM(param_1,*(int *)param_4[1]);
      break;
    case 0xaf:
      MCUCOMModule::MCUCOM_SIGNAL_MAIN_POSITIVE_RELAY(param_1,*(int *)param_4[1]);
      break;
    case 0xb0:
      MCUCOMModule::MCUCOM_SIGNAL_CELL_TEMPERATURE_SENSOR_OPEN_CIRCUIT(param_1,*(int *)param_4[1]);
      break;
    case 0xb1:
      MCUCOMModule::MCUCOM_SIGNAL_CELL_TEMPERATURE_SENSOR_SHORT_CIRCUIT(param_1,*(int *)param_4[1]);
      break;
    case 0xb2:
      MCUCOMModule::MCUCOM_SIGNAL_PRE_CHARGING_RELAY(param_1,*(int *)param_4[1]);
      break;
    case 0xb3:
      MCUCOMModule::MCUCOM_SIGNAL_OBC_PORT_OVER_TEMPERATURE(param_1,*(int *)param_4[1]);
      break;
    case 0xb4:
      MCUCOMModule::MCUCOM_SIGNAL_FRONT_TIRE_PRESSURE_SENSOR_FAILURE(param_1,*(int *)param_4[1]);
      break;
    case 0xb5:
      MCUCOMModule::MCUCOM_SIGNAL_REAR_TIRE_PRESSURE_SENSOR_FAILURE(param_1,*(int *)param_4[1]);
      break;
    case 0xb6:
      MCUCOMModule::MCUCOM_SIGNAL_CRUISE_DEST_SPEED(param_1,*(int *)param_4[1]);
      break;
    case 0xb7:
      MCUCOMModule::MCUCOM_SIGNAL_WEATHER_STATE(param_1,*(int *)param_4[1]);
      break;
    case 0xb8:
      MCUCOMModule::MCUCOM_SIGNAL_WEATHER_WARN(param_1,*(int *)param_4[1]);
      break;
    case 0xb9:
      MCUCOMModule::MCUCOM_SIGNAL_WEATHER_TEMPERATURE(param_1,*(int *)param_4[1]);
      break;
    case 0xba:
      MCUCOMModule::MCUCOM_SIGNAL_FESTIVAL_EGGS(param_1,*(int *)param_4[1]);
      break;
    case 0xbb:
      MCUCOMModule::MCUCOM_SIGNAL_PRIVATE_EGGS(param_1,*(int *)param_4[1]);
      break;
    case 0xbc:
      MCUCOMModule::MCUCOM_SIGNAL_RIDE_EGGS(param_1,*(int *)param_4[1]);
      break;
    case 0xbd:
      MCUCOMModule::MCUCOM_SIGNAL_INTERACT_EGGS(param_1,*(int *)param_4[1]);
      break;
    case 0xbe:
      MCUCOMModule::MCUCOM_SIGNAL_LOCATION_EGGS(param_1,*(int *)param_4[1]);
      break;
    case 0xbf:
      MCUCOMModule::MCUCOM_SIGNAL_LIMITED_SLIP_MODE(param_1,*(int *)param_4[1]);
      break;
    case 0xc0:
      MCUCOMModule::MCUCOM_SIGNAL_ANTI_TILT_HEAD_MODE(param_1,*(int *)param_4[1]);
      break;
    case 0xc1:
      MCUCOMModule::MCUCOM_SIGNAL_MTC_MODE(param_1,*(int *)param_4[1]);
      break;
    case 0xc2:
      MCUCOMModule::MCUCOM_SIGNAL_LAUNCH_STATE(param_1,*(int *)param_4[1]);
      break;
    case 0xc3:
      MCUCOMModule::MCUCOM_SIGNAL_ABS_MODE(param_1,*(int *)param_4[1]);
      break;
    case 0xc4:
      MCUCOMModule::MCUCOM_SIGNAL_THROTTLE_RESPONSE_MODE(param_1,*(int *)param_4[1]);
      break;
    case 0xc5:
      MCUCOMModule::MCUCOM_SIGNAL_HANDLE_HEATING_MODE(param_1,*(int *)param_4[1]);
      break;
    case 0xc6:
      MCUCOMModule::MCUCOM_SIGNAL_SEAT_CUSHION(param_1,*(int *)param_4[1]);
      break;
    case 199:
      MCUCOMModule::MCUCOM_SIGNAL_SET_SUCCESS(param_1,*(int *)param_4[1]);
      break;
    case 200:
      MCUCOMModule::MCUCOM_SIGNAL_NFC_POP_UP(param_1,*(int *)param_4[1]);
      break;
    case 0xc9:
      MCUCOMModule::MCUCOM_SIGNAL_EDGE_BRACE_NOT_LIFTED_INTO_READY_FAILED
                (param_1,*(int *)param_4[1]);
      break;
    case 0xca:
      MCUCOMModule::MCUCOM_SIGNAL_RUN_AND_SIT_ON_SEAT_CUSHION(param_1,*(int *)param_4[1]);
      break;
    case 0xcb:
      MCUCOMModule::MCUCOM_SIGNAL_UNLOCK_THE_FAUCET_LOCK_FAILED(param_1,*(int *)param_4[1]);
      break;
    case 0xcc:
      MCUCOMModule::MCUCOM_SIGNAL_P_GEAR_ROTARY_SWITCH_INVALID(param_1,*(int *)param_4[1]);
      break;
    case 0xcd:
      MCUCOMModule::MCUCOM_SIGNAL_PLEASE_STOP_CAR(param_1,*(int *)param_4[1]);
      break;
    case 0xce:
      MCUCOMModule::MCUCOM_SIGNAL_SEAT_CUSHION_NOT_CLOSE(param_1,*(int *)param_4[1]);
      break;
    case 0xcf:
      MCUCOMModule::MCUCOM_SIGNAL_USE_REVERSE_IN_READY_STATE(param_1,*(int *)param_4[1]);
      break;
    case 0xd0:
      MCUCOMModule::MCUCOM_SIGNAL_EDGE_BRACE_FALL_BE_CAREFUL(param_1,*(int *)param_4[1]);
      break;
    case 0xd1:
      MCUCOMModule::MCUCOM_SIGNAL_FRONT_REAR_TIRE_PRESSURE_SENSOR_NOT_LEARNED
                (param_1,*(int *)param_4[1]);
      break;
    case 0xd2:
      MCUCOMModule::MCUCOM_SIGNAL_FRONT_REAR_TIRE_PRESSURE_SENSOR_BATTERY_LOW
                (param_1,*(int *)param_4[1]);
      break;
    case 0xd3:
      MCUCOMModule::MCUCOM_SIGNAL_SELF_DEFINE_KEY_GUIDE(param_1,*(int *)param_4[1]);
      break;
    case 0xd4:
      MCUCOMModule::MCUCOM_SIGNAL_POWER_BATTERY_LOW(param_1,*(int *)param_4[1]);
      break;
    case 0xd5:
      MCUCOMModule::MCUCOM_SIGNAL_EMS_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0xd6:
      MCUCOMModule::MCUCOM_SIGNAL_MAINTENANCE_EXPIRATION_REMINDER(param_1,*(int *)param_4[1]);
      break;
    case 0xd7:
      MCUCOMModule::MCUCOM_SIGNAL_FAUCET_LOCK_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0xd8:
      MCUCOMModule::MCUCOM_SIGNAL_PLEASE_TURN_HANDLE(param_1,*(int *)param_4[1]);
      break;
    case 0xd9:
      MCUCOMModule::MCUCOM_SIGNAL_TC_FAULT(param_1,*(int *)param_4[1]);
      break;
    case 0xda:
      MCUCOMModule::MCUCOM_SIGNAL_TC_INVALID(param_1,*(int *)param_4[1]);
      break;
    case 0xdb:
      MCUCOMModule::MCUCOM_SIGNAL_BATTERY_LEVEL_LOW(param_1,*(int *)param_4[1]);
      break;
    case 0xdc:
      MCUCOMModule::MCUCOM_SIGNAL_ENABLE_STEEP_SLOPE_DESCENT(param_1,*(int *)param_4[1]);
      break;
    case 0xdd:
      MCUCOMModule::MCUCOM_SIGNAL_LEAVE_CAR_TRUN_OFF_TIPS(param_1,*(int *)param_4[1]);
      break;
    case 0xde:
      MCUCOMModule::MCUCOM_SIGNAL_BATTERY_TEMPERATURE_LOW(param_1,*(int *)param_4[1]);
      break;
    case 0xdf:
      MCUCOMModule::MCUCOM_SIGNAL_ABS_INVALID(param_1,*(int *)param_4[1]);
      break;
    case 0xe0:
      MCUCOMModule::MCUCOM_SIGNAL_ACC_RELATED_OPEN_TCS_AND_FCW(param_1,*(int *)param_4[1]);
      break;
    case 0xe1:
      MCUCOMModule::MCUCOM_SIGNAL_TCS_RELATED_CLOSE_ACC(param_1,*(int *)param_4[1]);
      break;
    case 0xe2:
      MCUCOMModule::MCUCOM_SIGNAL_FCW_RELATED_CLOSE_ACC(param_1,*(int *)param_4[1]);
      break;
    case 0xe3:
      MCUCOMModule::MCUCOM_SIGNAL_FIRST_USE_ACC(param_1,*(int *)param_4[1]);
      break;
    case 0xe4:
      MCUCOMModule::MCUCOM_SIGNAL_URGENT_RIDE(param_1,*(int *)param_4[1]);
      break;
    case 0xe5:
      MCUCOMModule::MCUCOM_SIGNAL_ACC_RESTRAIN(param_1,*(int *)param_4[1]);
      break;
    case 0xe6:
      MCUCOMModule::MCUCOM_SIGNAL_VEHICLE_ABNORMAL_ALARM(param_1,*(int *)param_4[1]);
      break;
    case 0xe7:
      MCUCOMModule::MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_WEAKENED(param_1,*(int *)param_4[1]);
      break;
    case 0xe8:
      MCUCOMModule::MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_NOT_AVAILABLE(param_1,*(int *)param_4[1]);
      break;
    case 0xe9:
      uVar3 = *(undefined4 *)param_4[1];
      uVar6 = *(undefined4 *)param_4[2];
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[3]);
      MCUCOMModule::MCU_SIGNAL_WEATHER_TEXT_WIFI_INFO
                (param_1,uVar3,uVar6,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38
                );
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0xea:
      MCUCOMModule::MCU_SIGNAL_RIDE_INFO_RECORD(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      break;
    case 0xeb:
      MCUCOMModule::MCU_SIGNAL_GET_RIDE_INFO_POPUP_STATUS
                (param_1,*(int *)param_4[1],*(int *)param_4[2]);
      break;
    case 0xec:
      MCUCOMModule::MCUCOM_SIGNAL_UPDATE_SOUND_EFFECT(param_1,*(int *)param_4[1]);
      break;
    case 0xed:
      MCUCOMModule::MCU_SIGNAL_AUTOMATIC_SHUTDOWN(param_1,*(int *)param_4[1]);
      break;
    case 0xee:
      MCUCOMModule::MCU_SIGNAL_INTER_OAT_BACKDOOE(param_1,*(int *)param_4[1]);
      break;
    case 0xef:
      MCUCOMModule::MCU_SIGNAL_VEHICLE_SELECTION(param_1,*(int *)param_4[1]);
      break;
    case 0xf0:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_VEHICLE_TBOX_CONFIG_LIST
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0xf1:
      MCUCOMModule::MCU_SIGNAL_SOUND_EFFECT_NOTIFY(param_1,*(int *)param_4[1]);
      break;
    case 0xf2:
      MCUCOMModule::MCU_SIGNAL_UNLOCK_NOTIFY(param_1,*(int *)param_4[1]);
      break;
    case 0xf3:
      MCUCOMModule::MCUCOM_SIGNAL_HELLO_EFFECT_SET_STATUS1_NOTIFY(param_1,*(int *)param_4[1]);
      break;
    case 0xf4:
      MCUCOMModule::MCUCOM_SIGNAL_HELLO_EFFECT_SET_STATUS2_NOTIFY(param_1,*(int *)param_4[1]);
      break;
    case 0xf5:
      MCUCOMModule::MCUCOM_SIGNAL_BATTERY_TYPE(param_1,*(int *)param_4[1]);
      break;
    case 0xf6:
      MCUCOMModule::MCUCOM_SIGNAL_APP_BONDING_STATUS(param_1,*(int *)param_4[1]);
      break;
    case 0xf7:
      MCUCOMModule::MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP(param_1,*(int *)param_4[1]);
      break;
    case 0xf8:
      MCUCOMModule::MCUCOM_SIGNAL_POWER_ON_PASSWD_GO_INTO_UI(param_1,*(int *)param_4[1]);
      break;
    case 0xf9:
      MCUCOMModule::MCUCOM_SIGNAL_POWER_ON_PASSWD_CHECK_PASSWD(param_1,*(int *)param_4[1]);
      break;
    case 0xfa:
      MCUCOMModule::MCUCOM_SIGNAL_PLAY_FESTIVALEGG_FILE_FINISH(param_1);
      break;
    case 0xfb:
      MCUCOMModule::MCUCOM_SIGNAL_POWER_ON_PASSWD_SHUTDOWN_NOTIFY(param_1,*(int *)param_4[1]);
      break;
    case 0xfc:
      MCUCOMModule::MCUCOM_SIGNAL_POWER_ON_PASSWD_CHECK_PASSWD_SUCCESS(param_1,*(int *)param_4[1]);
      break;
    case 0xfd:
      MCUCOMModule::MCUCOM_SIGNAL_POWER_ON_PASSWD_TRYNUMBER_ERROR_LOCK_NOTIFY
                (param_1,*(int *)param_4[1]);
      break;
    case 0xfe:
      MCUCOMModule::MCUCOM_SIGNAL_FCW_SWITCH_STATUS_LIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0xff:
      MCUCOMModule::MCUCOM_SIGNAL_ACC_SWITCH_STATUS_LIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0x100:
      MCUCOMModule::MCUCOM_SIGNAL_ACC_FUNCTION_STATUS_LIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0x101:
      MCUCOMModule::MCUCOM_SIGNAL_SHOW_ACC_FOLLOW_CAR_DEST(param_1,*(int *)param_4[1]);
      break;
    case 0x102:
      MCUCOMModule::MCUCOM_SIGNAL_BSD_SET_FAILURE_POP_UP(param_1,*(int *)param_4[1]);
      break;
    case 0x103:
      MCUCOMModule::MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_STATUS(param_1,*(int *)param_4[1]);
      break;
    case 0x104:
      MCUCOMModule::MCUCOM_SIGNAL_RECOVERY_LEVEL_STATUS(param_1,*(int *)param_4[1]);
      break;
    case 0x105:
      MCUCOMModule::MCUCOM_SIGNAL_FCW_STATUS(param_1,*(int *)param_4[1]);
      break;
    case 0x106:
      MCUCOMModule::MCUCOM_SIGNAL_RCW_STATUS(param_1,*(int *)param_4[1]);
      break;
    case 0x107:
      MCUCOMModule::MCUCOM_SIGNAL_BSD_STATUS(param_1,*(int *)param_4[1]);
      break;
    case 0x108:
      MCUCOMModule::MCUCOM_SIGNAL_SHOW_ACC_DEST_SPEED(param_1,*(int *)param_4[1]);
      break;
    case 0x109:
      MCUCOMModule::MCUCOM_SIGNAL_RECV_AUDIO_FILE_FINISH(param_1);
      break;
    case 0x10a:
      MCUCOMModule::MCUCOM_SIGNAL_FOLLOWE_CAR_DISTANCE_LIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0x10b:
      MCUCOMModule::MCUCOM_SIGNAL_BSD_LIFT_WARN_LIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0x10c:
      MCUCOMModule::MCUCOM_SIGNAL_BSD_RIGHT_WARN_LIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0x10d:
      MCUCOMModule::MCUCOM_SIGNAL_FCW_WARN_LIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0x10e:
      MCUCOMModule::MCUCOM_SIGNAL_RCW_WARN_LIGHT(param_1,*(int *)param_4[1]);
      break;
    case 0x10f:
      MCUCOMModule::MCUCOM_SIGNAL_DRIVING_TAKEOVER_REMINDER(param_1,*(int *)param_4[1]);
      break;
    case 0x110:
      MCUCOMModule::MCUCOM_SIGNAL_RCW_SET_FAILURE_POP_UP(param_1,*(int *)param_4[1]);
      break;
    case 0x111:
      MCUCOMModule::MCUCOM_SIGNAL_FCW_SET_FAILURE_POP_UP(param_1,*(int *)param_4[1]);
      break;
    case 0x112:
      MCUCOMModule::MCUCOM_SIGNAL_MIRROR_BRIGHTNESS_SETTING_FAILED_POP_UP
                (param_1,*(int *)param_4[1]);
      break;
    case 0x113:
      MCUCOMModule::MCUCOM_SIGNAL_ACC_FUNCTION_SET_FAILURE_POP_UP(param_1,*(int *)param_4[1]);
      break;
    case 0x114:
      MCUCOMModule::MCUCOM_SIGNAL_ACC_FOLLOW_CAR_DISTANCE_SET_FAILURE_POP_UP
                (param_1,*(int *)param_4[1]);
      break;
    case 0x115:
      MCUCOMModule::MCUCOM_SIGNAL_BTPHONE_CONNECTED(bVar1);
      break;
    case 0x116:
      MCUCOMModule::MCUCOM_SIGNAL_TBOX_NEWVERSION_EVENT(param_1,*(int *)param_4[1]);
      break;
    case 0x117:
      MCUCOMModule::MCUCOM_SIGNAL_ONLINE_TIME_SWITCH(param_1,*(int *)param_4[1]);
      break;
    case 0x118:
      MCUCOMModule::MCUCOM_SIGNAL_DRIVING_MODE(param_1,*(int *)param_4[1]);
      break;
    case 0x119:
      MCUCOMModule::MCUCOM_SIGNAL_DRIVE_MODE(param_1,*(int *)param_4[1]);
      break;
    case 0x11a:
      MCUCOMModule::MCUCOM_SIGNAL_BATTERY(param_1,*(int *)param_4[1]);
      break;
    case 0x11b:
      MCUCOMModule::MCUCOM_SIGNAL_MOTOR_TEMP(param_1,*(int *)param_4[1]);
      break;
    case 0x11c:
      MCUCOMModule::MCUCOM_SIGNAL_POS_ANGLE(param_1,*(int *)param_4[1]);
      break;
    case 0x11d:
      MCUCOMModule::MCUCOM_SIGNAL_POWER_NUM(param_1,*(int *)param_4[1]);
      break;
    case 0x11e:
      MCUCOMModule::MCUCOM_SIGNAL_POWER_100(param_1,*(int *)param_4[1]);
      break;
    case 0x11f:
      MCUCOMModule::MCUCOM_SIGNAL_BATTERY_TEMP(param_1,*(int *)param_4[1]);
      break;
    case 0x120:
      MCUCOMModule::MCUCOM_SIGNAL_POWER_BATT_VOLTAGE(param_1,*(int *)param_4[1]);
      break;
    case 0x121:
      MCUCOMModule::MCUCOM_SIGNAL_POWER_BATT_CURRENT(param_1,*(int *)param_4[1]);
      break;
    case 0x122:
      MCUCOMModule::MCUCOM_SIGNAL_POWER_CHARGING_TIME(param_1,*(int *)param_4[1]);
      break;
    case 0x123:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::mcucom_signal_bletpmsid
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x124:
      MCUCOMModule::mcucom_signal_Set_Color(param_1,*(bool *)param_4[1],*(int *)param_4[2]);
      break;
    case 0x125:
      MCUCOMModule::mcucom_signal_Requ_TestLED(param_1,*(int *)param_4[1]);
      break;
    case 0x126:
      MCUCOMModule::mcucom_signal_Requ_BTVersion(param_1,*(int *)param_4[1]);
      break;
    case 0x127:
      MCUCOMModule::mcucom_signal_Requ_TestBTDevice(param_1,*(int *)param_4[1]);
      break;
    case 0x128:
      MCUCOMModule::mcucom_signal_Requ_BTVersion960(param_1,*(int *)param_4[1]);
      break;
    case 0x129:
      MCUCOMModule::mcucom_signal_Requ_QRCode(param_1);
      break;
    case 0x12a:
      MCUCOMModule::mcucom_signal_CFRide(param_1);
      break;
    case 299:
      MCUCOMModule::mcucom_signal_camera(bVar1,*(uchar *)param_4[1]);
      break;
    case 300:
      MCUCOMModule::mcucom_signal_camera_status(param_1,*(int *)param_4[1]);
      break;
    case 0x12d:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::mcucom_signal_cfgword
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x12e:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::mcucom_signal_setitem1
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x12f:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::mcucom_signal_setitem2
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x130:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::mcucom_signal_setitem3
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x131:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::mcucom_signal_setitem4
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x132:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::mcucom_signal_setitem6
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x133:
      MCUCOMModule::mcucom_signal_update_setitem4_ride_eggs_notice(param_1,*(int *)param_4[1]);
      break;
    case 0x134:
      MCUCOMModule::mcucom_signal_auto_shutdown(param_1,*(int *)param_4[1]);
      break;
    case 0x135:
      MCUCOMModule::mcucom_signal_powerDown_charger(param_1,*(int *)param_4[1]);
      break;
    case 0x136:
      MCUCOMModule::mcucom_signal_pop_password_set_status(param_1,*(int *)param_4[1]);
      break;
    case 0x137:
      MCUCOMModule::mcucom_signal_pop_abs_fault_ui(param_1,*(int *)param_4[1]);
      break;
    case 0x138:
      MCUCOMModule::mcucom_signal_pop_Please_pullout_gun(param_1,*(int *)param_4[1]);
      break;
    case 0x139:
      MCUCOMModule::mcucom_signal_pop_Please_startKey_run(param_1,*(int *)param_4[1]);
      break;
    case 0x13a:
      MCUCOMModule::mcucom_signal_wifi_status(param_1,*(int *)param_4[1]);
      break;
    case 0x13b:
      MCUCOMModule::mcucom_signal_BTDeInit_status(param_1,*(int *)param_4[1]);
      break;
    case 0x13c:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_VERSION_GAUGE
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x13d:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_VERSION_TBOX
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x13e:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_VERSION_LIDAR
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x13f:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_VERSION_MOTOR
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x140:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::MCUCOM_SIGNAL_TIRE_FAULT_POPUP
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x141:
      MCUCOMModule::mcucom_signal_update_soundEffect_file(param_1,*(int *)param_4[1]);
      break;
    case 0x142:
      MCUCOMModule::MCUCOM_SIGNAL_RESTORE_FACTORY(param_1);
      break;
    case 0x143:
      MCUCOMModule::MCUCOM_SIGNAL_WIFI_DRIVER_START_FINISHED(param_1);
      break;
    case 0x144:
      MCUCOMModule::MCUCOM_SIGNAL_CUSTOM_WALLPAPER_TRANSFER_REQUEST(param_1);
      break;
    case 0x145:
      MCUCOMModule::MCUCOM_SIGNAL_FACTORY_SET_RESTORE_USER(param_1);
      break;
    case 0x146:
      MCUCOMModule::mcucom_get_data_int((int)param_1,*(int *)param_4[1],*(int *)param_4[2]);
      break;
    case 0x147:
      uVar3 = *(undefined4 *)param_4[1];
      uVar6 = *(undefined4 *)param_4[2];
      uVar7 = *(undefined4 *)param_4[3];
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_38,(vector *)param_4[4]);
      MCUCOMModule::mcucom_get_data_vect
                (param_1,uVar3,uVar6,uVar7,(vector<int,std::allocator<int>> *)local_38);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_38);
      break;
    case 0x148:
      uVar3 = *(undefined4 *)param_4[1];
      uVar6 = *(undefined4 *)param_4[2];
      uVar7 = *(undefined4 *)param_4[3];
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[4]);
      MCUCOMModule::mcucom_get_data_byte
                (param_1,uVar3,uVar6,uVar7,
                 (vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x149:
      uVar3 = *(undefined4 *)param_4[1];
      uVar6 = *(undefined4 *)param_4[2];
      uVar7 = *(undefined4 *)param_4[3];
      std::__cxx11::string::string((string *)local_38,(string *)param_4[4]);
      MCUCOMModule::mcucom_get_data_stri(param_1,uVar3,uVar6,uVar7,(string *)local_38);
      std::__cxx11::string::_M_dispose();
      break;
    case 0x14a:
      MCUCOMModule::mcucom_get_data_analysis((int)param_1,*(int *)param_4[1]);
      break;
    case 0x14b:
      MCUCOMModule::peridic_task(param_1);
      break;
    case 0x14c:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_38,(vector *)param_4[1]);
      MCUCOMModule::mcucom_slot_ATE_wifi_selfChkDone
                (param_1,(vector<int,std::allocator<int>> *)local_38);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_38);
      break;
    case 0x14d:
      MCUCOMModule::pfc_server_start();
      break;
    case 0x14e:
      uVar3 = MCUCOMModule::mcucom_set_lanuage(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x14f:
      uVar3 = MCUCOMModule::mcucom_set_ESS(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x150:
      uVar3 = MCUCOMModule::mcucom_set_ABS(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x151:
      uVar3 = MCUCOMModule::mcucom_set_MTC(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x152:
      uVar3 = MCUCOMModule::mcucom_set_DRIVEMODE(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x153:
      uVar3 = MCUCOMModule::mcucom_set_resetMaintanceODO(param_1,*(bool *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x154:
      uVar3 = MCUCOMModule::mcucom_set_AUTO_HEADLIGHT(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x155:
      uVar3 = MCUCOMModule::mcucom_set_brighness_adj(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x156:
      uVar3 = MCUCOMModule::mcucom_set_spd_unit(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x157:
      uVar3 = MCUCOMModule::mcucom_set_tmp_unit(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x158:
      uVar3 = MCUCOMModule::mcucom_set_car_theme(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x159:
      uVar3 = MCUCOMModule::mcucom_set_Tbox_update_complate(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x15a:
      QDateTime::QDateTime((QDateTime *)local_38,(QDateTime *)param_4[1]);
      uVar3 = MCUCOMModule::mcucom_set_rtc_time(param_1,(QDateTime *)local_38);
      QDateTime::~QDateTime((QDateTime *)local_38);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x15b:
      uVar3 = MCUCOMModule::mcucom_set_online_time_switch(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x15c:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      uVar3 = MCUCOMModule::mcucom_set_BT_Name
                        (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x15d:
      local_38[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_38[0]);
      MCUCOMModule::mcucom_ATE_Resp_btVersion(param_1,(QString *)local_38);
      QString::~QString((QString *)local_38);
      break;
    case 0x15e:
      MCUCOMModule::mcucom_ATE_Resp_btDeviceTest(param_1,*(int *)param_4[1]);
      break;
    case 0x15f:
      local_38[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_38[0]);
      MCUCOMModule::mcucom_ATE_Resp_btVersion960(param_1,(QString *)local_38);
      QString::~QString((QString *)local_38);
      break;
    case 0x160:
      std::__cxx11::string::string((string *)local_38,(string *)param_4[1]);
      MCUCOMModule::mcucom_ATE_CtrlBackLight(param_1,(string *)local_38,*(undefined1 *)param_4[2]);
      std::__cxx11::string::_M_dispose();
      break;
    case 0x161:
      local_38[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_38[0]);
      MCUCOMModule::mcucom_tx_OtaQRCodeUrl(param_1,(QString *)local_38);
      QString::~QString((QString *)local_38);
      break;
    case 0x162:
      MCUCOMModule::mcucom_tx_WifiStatus(param_1,*(uchar *)param_4[1]);
      break;
    case 0x163:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::mcucom_tx_DownLinkData
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x164:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      uVar2 = MCUCOMModule::mcucom_tx_cfgwordFun
                        (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    case 0x165:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      uVar2 = MCUCOMModule::mcucom_tx_setItem1
                        (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    case 0x166:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      uVar2 = MCUCOMModule::mcucom_tx_setItem2
                        (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    case 0x167:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      uVar2 = MCUCOMModule::mcucom_tx_setItem3
                        (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    case 0x168:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      uVar2 = MCUCOMModule::mcucom_tx_setItem4
                        (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    case 0x169:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      uVar2 = MCUCOMModule::mcucom_tx_setItem6
                        (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    case 0x16a:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      MCUCOMModule::mcucom_tx_BtAddr
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x16b:
      MCUCOMModule::mcucom_tx_BLEAddr(param_1,*(uchar **)param_4[1]);
      break;
    case 0x16c:
      uVar2 = MCUCOMModule::mcucom_set_system_send(param_1,*(ushort *)param_4[1]);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    case 0x16d:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[1]);
      uVar2 = MCUCOMModule::mcucom_set_common_send
                        (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    case 0x16e:
      uVar3 = MCUCOMModule::mcucom_set_trip1_clean(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x16f:
      uVar3 = MCUCOMModule::mcucom_set_trip2_clean(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x170:
      MCUCOMModule::mcucom_send_cfwordfun(param_1);
      break;
    case 0x171:
      MCUCOMModule::mcucom_send_setitem1(param_1);
      break;
    case 0x172:
      MCUCOMModule::mcucom_send_setitem2(param_1);
      break;
    case 0x173:
      MCUCOMModule::mcucom_send_setitem3(param_1);
      break;
    case 0x174:
      MCUCOMModule::mcucom_send_setitem4(param_1);
      break;
    case 0x175:
      MCUCOMModule::mcucom_send_setitem6(param_1);
      break;
    case 0x176:
      MCUCOMModule::mcucom_send_tboxconfiglist(param_1);
      break;
    case 0x177:
      MCUCOMModule::mcucom_tx_tire_front
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3],*(int *)param_4[4]
                );
      break;
    case 0x178:
      MCUCOMModule::mcucom_tx_tire_rear
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3],*(int *)param_4[4]
                );
      break;
    case 0x179:
      MCUCOMModule::m_signal_bleTireFrontLost(bVar1);
      break;
    case 0x17a:
      MCUCOMModule::m_signal_bleTireRearLost(bVar1);
      break;
    case 0x17b:
      MCUCOMModule::mcucom_tx_tire_front_learn(param_1,*(bool *)param_4[1]);
      break;
    case 0x17c:
      MCUCOMModule::mcucom_tx_tire_rear_learn(param_1,*(bool *)param_4[1]);
      break;
    case 0x17d:
      MCUCOMModule::mcucom_tx_tire_front_Leakage(param_1,*(int *)param_4[1]);
      break;
    case 0x17e:
      MCUCOMModule::mcucom_tx_tire_rear_Leakage(param_1,*(int *)param_4[1]);
      break;
    case 0x17f:
      MCUCOMModule::checkFestivalEggsHandle(param_1,*(int *)param_4[1]);
      break;
    case 0x180:
      MCUCOMModule::moduleStateChanged(param_1,param_4[1],*(undefined4 *)param_4[2]);
      break;
    case 0x181:
      MCUCOMModule::mcucom_getBluetoothModule_init(param_1);
      break;
    case 0x182:
      MCUCOMModule::slotSendTestBleResponseDataCmdHandle(param_1,*(int *)param_4[1]);
      break;
    case 0x183:
      local_38[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_38[0]);
      MCUCOMModule::updateCustomizeSoundEffectsHandle(param_1,(QString *)local_38);
      QString::~QString((QString *)local_38);
      break;
    case 0x184:
      uVar3 = *(undefined4 *)param_4[1];
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,
                 (vector *)param_4[2]);
      MCUCOMModule::slotBytesBleSoundEffectOneFrameHandle
                (param_1,uVar3,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
      break;
    case 0x185:
      MCUCOMModule::slotSendBleSoundEffectCrcCheckHandle(param_1,*(int *)param_4[1]);
      break;
    case 0x186:
      MCUCOMModule::updateCustomizeSoundEffectsProcess(param_1);
      break;
    case 0x187:
      uVar3 = MCUCOMModule::mcucom_tx_soundeffect_play(param_1,*(int *)param_4[1]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x188:
      local_38[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_38[0]);
      MCUCOMModule::playfestivaleggfile(param_1,(QString *)local_38);
      QString::~QString((QString *)local_38);
      break;
    case 0x189:
      local_38[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_38[0]);
      MCUCOMModule::playnewfestivaleggfile(param_1,(QString *)local_38);
      QString::~QString((QString *)local_38);
      break;
    case 0x18a:
      local_38[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_38[0]);
      uVar3 = MCUCOMModule::writeeggplayermsgqueue(param_1,(QString *)local_38);
      QString::~QString((QString *)local_38);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x18b:
      MCUCOMModule::sound_effect_notify();
      break;
    case 0x18c:
      local_38[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_38[0]);
      MCUCOMModule::playfestivalegglocalsoundeffectfile(param_1,(QString *)local_38);
      QString::~QString((QString *)local_38);
      break;
    case 0x18d:
      MCUCOMModule::sound_effect_volume_restore();
      break;
    case 0x18e:
      uVar3 = MCUCOMModule::unlock_detect_notify();
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 399:
      MCUCOMModule::connect_to_wifi_timeout(param_1);
      break;
    case 400:
      MCUCOMModule::resetRideEggOdoInfoHandle(param_1);
      break;
    case 0x191:
      MCUCOMModule::recvMcuTOSocNoticeHandle();
      break;
    case 0x192:
      MCUCOMModule::sound_effect_timeout_detect_notify(param_1);
      break;
    case 0x193:
      uVar3 = MCUCOMModule::update_audio_file(param_1);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x194:
      MCUCOMModule::mcucom_tx_wifi_mac_addr_timeout(param_1);
      break;
    case 0x195:
      MCUCOMModule::mcucom_tx_send_get_ride_info_timeout(param_1);
      break;
    case 0x196:
      MCUCOMModule::mcucom_tx_send_internal_version_info_timeout(param_1);
      break;
    case 0x197:
      MCUCOMModule::send_get_ride_info_popup_status
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      break;
    case 0x198:
      MCUCOMModule::mcucom_reset_ride_info(param_1,*(ushort *)param_4[1]);
      break;
    case 0x199:
      MCUCOMModule::mcucom_set_ride_info_status(param_1);
    }
  }
  else if (param_2 == 10) {
    puVar4 = (undefined4 *)*param_4;
    puVar5 = (undefined4 *)param_4[1];
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ODO) && (puVar5[1] == 0)) {
      *puVar4 = 0;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ODO_AVERAGE_FUEL) && (puVar5[1] == 0)) {
      *puVar4 = 1;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ODO_AVERAGE_POWER_CONSUM) &&
       (puVar5[1] == 0)) {
      *puVar4 = 2;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ODO_AVERAGE_SPD) && (puVar5[1] == 0)) {
      *puVar4 = 3;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ODO_DRIVE_TIME) && (puVar5[1] == 0)) {
      *puVar4 = 4;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TRIP1) && (puVar5[1] == 0)) {
      *puVar4 = 5;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TRIP1_AVERAGE_FUEL) && (puVar5[1] == 0)) {
      *puVar4 = 6;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM) &&
       (puVar5[1] == 0)) {
      *puVar4 = 7;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TRIP1_AVERAGE_SPD) && (puVar5[1] == 0)) {
      *puVar4 = 8;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TRIP1_DRIVE_TIME) && (puVar5[1] == 0)) {
      *puVar4 = 9;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TRIP2) && (puVar5[1] == 0)) {
      *puVar4 = 10;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TRIP2_AVERAGE_FUEL) && (puVar5[1] == 0)) {
      *puVar4 = 0xb;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TRIP2_AVERAGE_POWER_CONSUM) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xc;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TRIP2_AVERAGE_SPD) && (puVar5[1] == 0)) {
      *puVar4 = 0xd;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TRIP2_DRIVE_TIME) && (puVar5[1] == 0)) {
      *puVar4 = 0xe;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_INSTANT_FUEL_CONSUM) && (puVar5[1] == 0)) {
      *puVar4 = 0xf;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_REMAIND_MILAGE) && (puVar5[1] == 0)) {
      *puVar4 = 0x10;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MAINTANCE_MILAGE) && (puVar5[1] == 0)) {
      *puVar4 = 0x11;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MAINTANCE_DAY) && (puVar5[1] == 0)) {
      *puVar4 = 0x12;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MAINTANCE_SOON_EXPIRE) && (puVar5[1] == 0))
    {
      *puVar4 = 0x13;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MAINTANCE_EXPIRE) && (puVar5[1] == 0)) {
      *puVar4 = 0x14;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAULT_KEY_LOW_BATT) && (puVar5[1] == 0)) {
      *puVar4 = 0x15;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAULT_ANTI_THEFT_NOT_CERTIFIED) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x16;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAULT_RESET_SHUTDOWN) && (puVar5[1] == 0)) {
      *puVar4 = 0x17;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAULT_KEY_PARK_TURN_OFF_ENGINE) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x18;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAULT_KEY_MISSING) && (puVar5[1] == 0)) {
      *puVar4 = 0x19;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAULT_BCM_FAULT) && (puVar5[1] == 0)) {
      *puVar4 = 0x1a;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAULT_ANTI_THEFT_MISSING) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x1b;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAULT_WIND_WING_FAULT) && (puVar5[1] == 0))
    {
      *puVar4 = 0x1c;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAULT_GEAR_FAULT) && (puVar5[1] == 0)) {
      *puVar4 = 0x1d;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAULT_FRONT_MOTO_FAULT) && (puVar5[1] == 0))
    {
      *puVar4 = 0x1e;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAULT_BACK_MOTO_FAULT) && (puVar5[1] == 0))
    {
      *puVar4 = 0x1f;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAULT_CHARGING_GUN_NOT_REMOVE_TOAST) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x20;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAULT_GEAR_TOAST) && (puVar5[1] == 0)) {
      *puVar4 = 0x21;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAULT_ECU_FAULT) && (puVar5[1] == 0)) {
      *puVar4 = 0x22;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_SWATICH_PN_TO_START) && (puVar5[1] == 0)) {
      *puVar4 = 0x23;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_WHEEL_SPD) && (puVar5[1] == 0)) {
      *puVar4 = 0x24;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME) && (puVar5[1] == 0)) {
      *puVar4 = 0x25;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME_100) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x26;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ENGINE_RPM) && (puVar5[1] == 0)) {
      *puVar4 = 0x27;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_WATER_TEMPRATURE) && (puVar5[1] == 0)) {
      *puVar4 = 0x28;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_REMAIND_FUEL) && (puVar5[1] == 0)) {
      *puVar4 = 0x29;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_GEAR_INFO) && (puVar5[1] == 0)) {
      *puVar4 = 0x2a;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_AUTO_HOLD) && (puVar5[1] == 0)) {
      *puVar4 = 0x2b;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BATTY_VOLT) && (puVar5[1] == 0)) {
      *puVar4 = 0x2c;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_KL15_STATE) && (puVar5[1] == 0)) {
      *puVar4 = 0x2d;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_DATETIME) && (puVar5[1] == 0)) {
      *puVar4 = 0x2e;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_CAR_LANGUAGE) && (puVar5[1] == 0)) {
      *puVar4 = 0x2f;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_CAR_ESS) && (puVar5[1] == 0)) {
      *puVar4 = 0x30;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_RspABS) && (puVar5[1] == 0)) {
      *puVar4 = 0x31;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_CAR_MTC) && (puVar5[1] == 0)) {
      *puVar4 = 0x32;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_CAR_DRIVEMODE) && (puVar5[1] == 0)) {
      *puVar4 = 0x33;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_CAR_AUTO_HEADLIGHT) && (puVar5[1] == 0)) {
      *puVar4 = 0x34;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_CAR_BRIGHTNESS) && (puVar5[1] == 0)) {
      *puVar4 = 0x35;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_CAR_SPD_UNIT) && (puVar5[1] == 0)) {
      *puVar4 = 0x36;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_CAR_TEMP_UNIT) && (puVar5[1] == 0)) {
      *puVar4 = 0x37;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_CAR_IPKTHEME) && (puVar5[1] == 0)) {
      *puVar4 = 0x38;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TIRE_TEMP) && (puVar5[1] == 0)) {
      *puVar4 = 0x39;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TIRE_PRESSURE) && (puVar5[1] == 0)) {
      *puVar4 = 0x3a;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TIRE_WARN) && (puVar5[1] == 0)) {
      *puVar4 = 0x3b;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TIRE_MATCH) && (puVar5[1] == 0)) {
      *puVar4 = 0x3c;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TIRE_VOLTAGE) && (puVar5[1] == 0)) {
      *puVar4 = 0x3d;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TIME_FORMAT) && (puVar5[1] == 0)) {
      *puVar4 = 0x3e;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_ABS_off) && (puVar5[1] == 0)) {
      *puVar4 = 0x3f;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_ABS_fault) && (puVar5[1] == 0)) {
      *puVar4 = 0x40;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_camera) && (puVar5[1] == 0)) {
      *puVar4 = 0x41;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_TC) && (puVar5[1] == 0)) {
      *puVar4 = 0x42;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_sideStand) && (puVar5[1] == 0)) {
      *puVar4 = 0x43;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_vin_not_write) && (puVar5[1] == 0)) {
      *puVar4 = 0x44;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_OTA_not_regist) && (puVar5[1] == 0)) {
      *puVar4 = 0x45;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_EV_READY) && (puVar5[1] == 0)) {
      *puVar4 = 0x46;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_CruiseControl) && (puVar5[1] == 0)) {
      *puVar4 = 0x47;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_engine_kill) && (puVar5[1] == 0)) {
      *puVar4 = 0x48;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_AUTO_START_STOP) && (puVar5[1] == 0)) {
      *puVar4 = 0x49;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_AUTO_LIGHT) && (puVar5[1] == 0)) {
      *puVar4 = 0x4a;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_WING_WIND) && (puVar5[1] == 0)) {
      *puVar4 = 0x4b;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_POWER_BATTERY_CUT) && (puVar5[1] == 0))
    {
      *puVar4 = 0x4c;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_POWER_BATTERY_FAULT) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x4d;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_POWER_LIMITING) && (puVar5[1] == 0)) {
      *puVar4 = 0x4e;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_DOWNHILL) && (puVar5[1] == 0)) {
      *puVar4 = 0x4f;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_ELECTRICITY_CONNECT) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x50;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_CHARGING) && (puVar5[1] == 0)) {
      *puVar4 = 0x51;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_DISCHARGING) && (puVar5[1] == 0)) {
      *puVar4 = 0x52;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_LOW_BRAKE_FLUID) && (puVar5[1] == 0)) {
      *puVar4 = 0x53;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_EPS_FAULT) && (puVar5[1] == 0)) {
      *puVar4 = 0x54;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_LOW_ENGLINE_OIL) && (puVar5[1] == 0)) {
      *puVar4 = 0x55;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_BOOSTING) && (puVar5[1] == 0)) {
      *puVar4 = 0x56;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_PARKING) && (puVar5[1] == 0)) {
      *puVar4 = 0x57;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_OPC_ALARM) && (puVar5[1] == 0)) {
      *puVar4 = 0x58;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_BATTER_FAULT) && (puVar5[1] == 0)) {
      *puVar4 = 0x59;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_LOW_CHARGE) && (puVar5[1] == 0)) {
      *puVar4 = 0x5a;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_LOW_VOLTAGE) && (puVar5[1] == 0)) {
      *puVar4 = 0x5b;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_TURN_LEFT) && (puVar5[1] == 0)) {
      *puVar4 = 0x5c;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_TURN_RIGHT) && (puVar5[1] == 0)) {
      *puVar4 = 0x5d;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_BIG_LIGHT) && (puVar5[1] == 0)) {
      *puVar4 = 0x5e;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_POS_LIGHT) && (puVar5[1] == 0)) {
      *puVar4 = 0x5f;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_ENGINE_FAULT) && (puVar5[1] == 0)) {
      *puVar4 = 0x60;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_PROMOTION_ASSIST) && (puVar5[1] == 0))
    {
      *puVar4 = 0x61;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_REVERSE_ASSIST_POWER) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x62;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_HIGH_BEAM) && (puVar5[1] == 0)) {
      *puVar4 = 99;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_DRAGON_HEAD_LOCK_DISABLE_STATE) &&
       (puVar5[1] == 0)) {
      *puVar4 = 100;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_SEAT_CUSHION_LOCK_CONTROL) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x65;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_BLUETOOTH_KEY) && (puVar5[1] == 0)) {
      *puVar4 = 0x66;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_RCW_WARN_STATUS) && (puVar5[1] == 0)) {
      *puVar4 = 0x67;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_BSD_STATUS) && (puVar5[1] == 0)) {
      *puVar4 = 0x68;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_LOW_TEMPTURE) && (puVar5[1] == 0)) {
      *puVar4 = 0x69;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_SYS_FAULT) && (puVar5[1] == 0)) {
      *puVar4 = 0x6a;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_CHARGE_STATUS) && (puVar5[1] == 0)) {
      *puVar4 = 0x6b;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_GENERAL_FAULT) && (puVar5[1] == 0)) {
      *puVar4 = 0x6c;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAMP_FAST_TRUN_GEAR) && (puVar5[1] == 0)) {
      *puVar4 = 0x6d;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_LEVEL1) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x6e;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_LEVEL2) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x6f;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_ALL) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x70;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BATTERY_OVER_VOLTAGE) && (puVar5[1] == 0)) {
      *puVar4 = 0x71;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MOS) && (puVar5[1] == 0)) {
      *puVar4 = 0x72;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MCU_DRIVER) && (puVar5[1] == 0)) {
      *puVar4 = 0x73;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MCU_OVER_TEMPERATURE) && (puVar5[1] == 0)) {
      *puVar4 = 0x74;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MCU_OVER_VOLTAGE) && (puVar5[1] == 0)) {
      *puVar4 = 0x75;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE) && (puVar5[1] == 0)) {
      *puVar4 = 0x76;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MOTOR_PHASE_LOSS) && (puVar5[1] == 0)) {
      *puVar4 = 0x77;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MOTOR_POSITION_SENSOR) && (puVar5[1] == 0))
    {
      *puVar4 = 0x78;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MOTOR_STALLING) && (puVar5[1] == 0)) {
      *puVar4 = 0x79;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE) && (puVar5[1] == 0))
    {
      *puVar4 = 0x7a;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TURN_AROUND) && (puVar5[1] == 0)) {
      *puVar4 = 0x7b;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MOTOR_SELF_STUDY) && (puVar5[1] == 0)) {
      *puVar4 = 0x7c;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_CONTROLLER_OVERCURRENT) && (puVar5[1] == 0))
    {
      *puVar4 = 0x7d;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MOTOR_OVER_SPEED) && (puVar5[1] == 0)) {
      *puVar4 = 0x7e;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWERON_SELFTEST) && (puVar5[1] == 0)) {
      *puVar4 = 0x7f;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MCU_OVER_TEMPERATURE_WARN) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x80;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE_WARN) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x81;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE_WARN) && (puVar5[1] == 0))
    {
      *puVar4 = 0x82;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TBOX_COMMUNICATION) && (puVar5[1] == 0)) {
      *puVar4 = 0x83;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_RADAR_OBSTRUCTED) && (puVar5[1] == 0)) {
      *puVar4 = 0x84;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_RADAR_NOT_CALIBRATED) && (puVar5[1] == 0)) {
      *puVar4 = 0x85;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LEFT_LED_SHORT_CIRCUIT) && (puVar5[1] == 0))
    {
      *puVar4 = 0x86;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LEFT_LED_OPEN_CIRCUIT) && (puVar5[1] == 0))
    {
      *puVar4 = 0x87;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_RIGHT_LED_SHORT_CIRCUIT) && (puVar5[1] == 0)
       ) {
      *puVar4 = 0x88;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_RIGHT_LED_OPEN_CIRCUIT) && (puVar5[1] == 0))
    {
      *puVar4 = 0x89;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BUZZER_SHORT_CIRCUIT) && (puVar5[1] == 0)) {
      *puVar4 = 0x8a;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_HARDWARE_FAULT) && (puVar5[1] == 0)) {
      *puVar4 = 0x8b;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_HIGH_TEMPERATURE) && (puVar5[1] == 0)) {
      *puVar4 = 0x8c;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_INSTRUMENT_COMMUNICATE) && (puVar5[1] == 0))
    {
      *puVar4 = 0x8d;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MCU_CONMUNICATE) && (puVar5[1] == 0)) {
      *puVar4 = 0x8e;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_SELF_CHECK_ABNORMALITY) && (puVar5[1] == 0))
    {
      *puVar4 = 0x8f;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_SUPPLY_VOLTAGE_LOW) && (puVar5[1] == 0)) {
      *puVar4 = 0x90;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_SUPPLY_VOLTAGE_HIGH) && (puVar5[1] == 0)) {
      *puVar4 = 0x91;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BMS_COMMUNICATE) && (puVar5[1] == 0)) {
      *puVar4 = 0x92;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_SEAT_CUSHION_READY) && (puVar5[1] == 0)) {
      *puVar4 = 0x93;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MCU_FAULT) && (puVar5[1] == 0)) {
      *puVar4 = 0x94;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BRS_COMMUNICATE) && (puVar5[1] == 0)) {
      *puVar4 = 0x95;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TBOX_BLE) && (puVar5[1] == 0)) {
      *puVar4 = 0x96;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TBOX_LTE) && (puVar5[1] == 0)) {
      *puVar4 = 0x97;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TBOX_POSITION) && (puVar5[1] == 0)) {
      *puVar4 = 0x98;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TBOX_FLASH_MEMORY) && (puVar5[1] == 0)) {
      *puVar4 = 0x99;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TBOX_BACKUP_BATTERY) && (puVar5[1] == 0)) {
      *puVar4 = 0x9a;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TBOX_SIM) && (puVar5[1] == 0)) {
      *puVar4 = 0x9b;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FRONT_LEFT_TRUN_SIGNAL) && (puVar5[1] == 0))
    {
      *puVar4 = 0x9c;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FRONT_RIGHT_TRUN_SIGNAL) && (puVar5[1] == 0)
       ) {
      *puVar4 = 0x9d;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_REAR_LEFT_TRUN_SIGNAL) && (puVar5[1] == 0))
    {
      *puVar4 = 0x9e;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_REAR_RIGHT_TRUN_SIGNAL) && (puVar5[1] == 0))
    {
      *puVar4 = 0x9f;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LOW_BEAM) && (puVar5[1] == 0)) {
      *puVar4 = 0xa0;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_HIGH_BEAM) && (puVar5[1] == 0)) {
      *puVar4 = 0xa1;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LEFT_TRUN_SIGNAL) && (puVar5[1] == 0)) {
      *puVar4 = 0xa2;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_RIGHT_TRUN_SIGNAL) && (puVar5[1] == 0)) {
      *puVar4 = 0xa3;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BRAKE_LIGHT) && (puVar5[1] == 0)) {
      *puVar4 = 0xa4;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POSITION_LIGHT) && (puVar5[1] == 0)) {
      *puVar4 = 0xa5;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_DRIVING_DISCHARGE_OVERCURRENT) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xa6;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_AC_CHARGING_OVERCURRENT) && (puVar5[1] == 0)
       ) {
      *puVar4 = 0xa7;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_DRIVING_CHARGING_OVERCURRENT) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xa8;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BATTERY_LOW_TEMPERATURE) && (puVar5[1] == 0)
       ) {
      *puVar4 = 0xa9;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BATTERY_HIGH_TEMPERATURE) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xaa;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BATTERY_LOW_VOLTAGE) && (puVar5[1] == 0)) {
      *puVar4 = 0xab;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BATTERY_VOLTAGE_UNEVEN) && (puVar5[1] == 0))
    {
      *puVar4 = 0xac;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BATTERY_TEMPERATURE_UNEVEN) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xad;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_HOT_RUNAWAY_ALARM) && (puVar5[1] == 0)) {
      *puVar4 = 0xae;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MAIN_POSITIVE_RELAY) && (puVar5[1] == 0)) {
      *puVar4 = 0xaf;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_CELL_TEMPERATURE_SENSOR_OPEN_CIRCUIT) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xb0;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_CELL_TEMPERATURE_SENSOR_SHORT_CIRCUIT) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xb1;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_PRE_CHARGING_RELAY) && (puVar5[1] == 0)) {
      *puVar4 = 0xb2;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_OBC_PORT_OVER_TEMPERATURE) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xb3;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FRONT_TIRE_PRESSURE_SENSOR_FAILURE) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xb4;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_REAR_TIRE_PRESSURE_SENSOR_FAILURE) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xb5;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_CRUISE_DEST_SPEED) && (puVar5[1] == 0)) {
      *puVar4 = 0xb6;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_WEATHER_STATE) && (puVar5[1] == 0)) {
      *puVar4 = 0xb7;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_WEATHER_WARN) && (puVar5[1] == 0)) {
      *puVar4 = 0xb8;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_WEATHER_TEMPERATURE) && (puVar5[1] == 0)) {
      *puVar4 = 0xb9;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FESTIVAL_EGGS) && (puVar5[1] == 0)) {
      *puVar4 = 0xba;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_PRIVATE_EGGS) && (puVar5[1] == 0)) {
      *puVar4 = 0xbb;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_RIDE_EGGS) && (puVar5[1] == 0)) {
      *puVar4 = 0xbc;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_INTERACT_EGGS) && (puVar5[1] == 0)) {
      *puVar4 = 0xbd;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LOCATION_EGGS) && (puVar5[1] == 0)) {
      *puVar4 = 0xbe;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LIMITED_SLIP_MODE) && (puVar5[1] == 0)) {
      *puVar4 = 0xbf;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ANTI_TILT_HEAD_MODE) && (puVar5[1] == 0)) {
      *puVar4 = 0xc0;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MTC_MODE) && (puVar5[1] == 0)) {
      *puVar4 = 0xc1;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LAUNCH_STATE) && (puVar5[1] == 0)) {
      *puVar4 = 0xc2;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ABS_MODE) && (puVar5[1] == 0)) {
      *puVar4 = 0xc3;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_THROTTLE_RESPONSE_MODE) && (puVar5[1] == 0))
    {
      *puVar4 = 0xc4;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_HANDLE_HEATING_MODE) && (puVar5[1] == 0)) {
      *puVar4 = 0xc5;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_SEAT_CUSHION) && (puVar5[1] == 0)) {
      *puVar4 = 0xc6;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_SET_SUCCESS) && (puVar5[1] == 0)) {
      *puVar4 = 199;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_NFC_POP_UP) && (puVar5[1] == 0)) {
      *puVar4 = 200;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_EDGE_BRACE_NOT_LIFTED_INTO_READY_FAILED) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xc9;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_RUN_AND_SIT_ON_SEAT_CUSHION) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xca;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_UNLOCK_THE_FAUCET_LOCK_FAILED) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xcb;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_P_GEAR_ROTARY_SWITCH_INVALID) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xcc;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_PLEASE_STOP_CAR) && (puVar5[1] == 0)) {
      *puVar4 = 0xcd;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_SEAT_CUSHION_NOT_CLOSE) && (puVar5[1] == 0))
    {
      *puVar4 = 0xce;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_USE_REVERSE_IN_READY_STATE) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xcf;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_EDGE_BRACE_FALL_BE_CAREFUL) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xd0;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FRONT_REAR_TIRE_PRESSURE_SENSOR_NOT_LEARNED)
       && (puVar5[1] == 0)) {
      *puVar4 = 0xd1;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FRONT_REAR_TIRE_PRESSURE_SENSOR_BATTERY_LOW)
       && (puVar5[1] == 0)) {
      *puVar4 = 0xd2;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_SELF_DEFINE_KEY_GUIDE) && (puVar5[1] == 0))
    {
      *puVar4 = 0xd3;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWER_BATTERY_LOW) && (puVar5[1] == 0)) {
      *puVar4 = 0xd4;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_EMS_FAULT) && (puVar5[1] == 0)) {
      *puVar4 = 0xd5;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MAINTENANCE_EXPIRATION_REMINDER) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xd6;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FAUCET_LOCK_FAULT) && (puVar5[1] == 0)) {
      *puVar4 = 0xd7;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_PLEASE_TURN_HANDLE) && (puVar5[1] == 0)) {
      *puVar4 = 0xd8;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TC_FAULT) && (puVar5[1] == 0)) {
      *puVar4 = 0xd9;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TC_INVALID) && (puVar5[1] == 0)) {
      *puVar4 = 0xda;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BATTERY_LEVEL_LOW) && (puVar5[1] == 0)) {
      *puVar4 = 0xdb;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ENABLE_STEEP_SLOPE_DESCENT) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xdc;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_LEAVE_CAR_TRUN_OFF_TIPS) && (puVar5[1] == 0)
       ) {
      *puVar4 = 0xdd;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BATTERY_TEMPERATURE_LOW) && (puVar5[1] == 0)
       ) {
      *puVar4 = 0xde;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ABS_INVALID) && (puVar5[1] == 0)) {
      *puVar4 = 0xdf;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ACC_RELATED_OPEN_TCS_AND_FCW) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xe0;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TCS_RELATED_CLOSE_ACC) && (puVar5[1] == 0))
    {
      *puVar4 = 0xe1;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FCW_RELATED_CLOSE_ACC) && (puVar5[1] == 0))
    {
      *puVar4 = 0xe2;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FIRST_USE_ACC) && (puVar5[1] == 0)) {
      *puVar4 = 0xe3;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_URGENT_RIDE) && (puVar5[1] == 0)) {
      *puVar4 = 0xe4;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ACC_RESTRAIN) && (puVar5[1] == 0)) {
      *puVar4 = 0xe5;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_VEHICLE_ABNORMAL_ALARM) && (puVar5[1] == 0))
    {
      *puVar4 = 0xe6;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_WEAKENED) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xe7;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_NOT_AVAILABLE) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xe8;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCU_SIGNAL_WEATHER_TEXT_WIFI_INFO) && (puVar5[1] == 0)) {
      *puVar4 = 0xe9;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCU_SIGNAL_RIDE_INFO_RECORD) && (puVar5[1] == 0)) {
      *puVar4 = 0xea;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCU_SIGNAL_GET_RIDE_INFO_POPUP_STATUS) && (puVar5[1] == 0)
       ) {
      *puVar4 = 0xeb;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_UPDATE_SOUND_EFFECT) && (puVar5[1] == 0)) {
      *puVar4 = 0xec;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCU_SIGNAL_AUTOMATIC_SHUTDOWN) && (puVar5[1] == 0)) {
      *puVar4 = 0xed;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCU_SIGNAL_INTER_OAT_BACKDOOE) && (puVar5[1] == 0)) {
      *puVar4 = 0xee;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCU_SIGNAL_VEHICLE_SELECTION) && (puVar5[1] == 0)) {
      *puVar4 = 0xef;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_VEHICLE_TBOX_CONFIG_LIST) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xf0;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCU_SIGNAL_SOUND_EFFECT_NOTIFY) && (puVar5[1] == 0)) {
      *puVar4 = 0xf1;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCU_SIGNAL_UNLOCK_NOTIFY) && (puVar5[1] == 0)) {
      *puVar4 = 0xf2;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_HELLO_EFFECT_SET_STATUS1_NOTIFY) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xf3;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_HELLO_EFFECT_SET_STATUS2_NOTIFY) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xf4;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BATTERY_TYPE) && (puVar5[1] == 0)) {
      *puVar4 = 0xf5;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_APP_BONDING_STATUS) && (puVar5[1] == 0)) {
      *puVar4 = 0xf6;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xf7;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWER_ON_PASSWD_GO_INTO_UI) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xf8;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWER_ON_PASSWD_CHECK_PASSWD) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xf9;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_PLAY_FESTIVALEGG_FILE_FINISH) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xfa;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWER_ON_PASSWD_SHUTDOWN_NOTIFY) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xfb;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWER_ON_PASSWD_CHECK_PASSWD_SUCCESS) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0xfc;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWER_ON_PASSWD_TRYNUMBER_ERROR_LOCK_NOTIFY)
       && (puVar5[1] == 0)) {
      *puVar4 = 0xfd;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FCW_SWITCH_STATUS_LIGHT) && (puVar5[1] == 0)
       ) {
      *puVar4 = 0xfe;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ACC_SWITCH_STATUS_LIGHT) && (puVar5[1] == 0)
       ) {
      *puVar4 = 0xff;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ACC_FUNCTION_STATUS_LIGHT) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x100;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_SHOW_ACC_FOLLOW_CAR_DEST) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x101;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BSD_SET_FAILURE_POP_UP) && (puVar5[1] == 0))
    {
      *puVar4 = 0x102;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_STATUS) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x103;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_RECOVERY_LEVEL_STATUS) && (puVar5[1] == 0))
    {
      *puVar4 = 0x104;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FCW_STATUS) && (puVar5[1] == 0)) {
      *puVar4 = 0x105;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_RCW_STATUS) && (puVar5[1] == 0)) {
      *puVar4 = 0x106;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BSD_STATUS) && (puVar5[1] == 0)) {
      *puVar4 = 0x107;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_SHOW_ACC_DEST_SPEED) && (puVar5[1] == 0)) {
      *puVar4 = 0x108;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_RECV_AUDIO_FILE_FINISH) && (puVar5[1] == 0))
    {
      *puVar4 = 0x109;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FOLLOWE_CAR_DISTANCE_LIGHT) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x10a;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BSD_LIFT_WARN_LIGHT) && (puVar5[1] == 0)) {
      *puVar4 = 0x10b;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BSD_RIGHT_WARN_LIGHT) && (puVar5[1] == 0)) {
      *puVar4 = 0x10c;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FCW_WARN_LIGHT) && (puVar5[1] == 0)) {
      *puVar4 = 0x10d;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_RCW_WARN_LIGHT) && (puVar5[1] == 0)) {
      *puVar4 = 0x10e;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_DRIVING_TAKEOVER_REMINDER) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x10f;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_RCW_SET_FAILURE_POP_UP) && (puVar5[1] == 0))
    {
      *puVar4 = 0x110;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FCW_SET_FAILURE_POP_UP) && (puVar5[1] == 0))
    {
      *puVar4 = 0x111;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MIRROR_BRIGHTNESS_SETTING_FAILED_POP_UP) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x112;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ACC_FUNCTION_SET_FAILURE_POP_UP) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x113;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ACC_FOLLOW_CAR_DISTANCE_SET_FAILURE_POP_UP)
       && (puVar5[1] == 0)) {
      *puVar4 = 0x114;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BTPHONE_CONNECTED) && (puVar5[1] == 0)) {
      *puVar4 = 0x115;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TBOX_NEWVERSION_EVENT) && (puVar5[1] == 0))
    {
      *puVar4 = 0x116;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_ONLINE_TIME_SWITCH) && (puVar5[1] == 0)) {
      *puVar4 = 0x117;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_DRIVING_MODE) && (puVar5[1] == 0)) {
      *puVar4 = 0x118;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_DRIVE_MODE) && (puVar5[1] == 0)) {
      *puVar4 = 0x119;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BATTERY) && (puVar5[1] == 0)) {
      *puVar4 = 0x11a;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_MOTOR_TEMP) && (puVar5[1] == 0)) {
      *puVar4 = 0x11b;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POS_ANGLE) && (puVar5[1] == 0)) {
      *puVar4 = 0x11c;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWER_NUM) && (puVar5[1] == 0)) {
      *puVar4 = 0x11d;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWER_100) && (puVar5[1] == 0)) {
      *puVar4 = 0x11e;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_BATTERY_TEMP) && (puVar5[1] == 0)) {
      *puVar4 = 0x11f;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWER_BATT_VOLTAGE) && (puVar5[1] == 0)) {
      *puVar4 = 0x120;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWER_BATT_CURRENT) && (puVar5[1] == 0)) {
      *puVar4 = 0x121;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_POWER_CHARGING_TIME) && (puVar5[1] == 0)) {
      *puVar4 = 0x122;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_bletpmsid) && (puVar5[1] == 0)) {
      *puVar4 = 0x123;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_Set_Color) && (puVar5[1] == 0)) {
      *puVar4 = 0x124;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_Requ_TestLED) && (puVar5[1] == 0)) {
      *puVar4 = 0x125;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_Requ_BTVersion) && (puVar5[1] == 0)) {
      *puVar4 = 0x126;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_Requ_TestBTDevice) && (puVar5[1] == 0)) {
      *puVar4 = 0x127;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_Requ_BTVersion960) && (puVar5[1] == 0)) {
      *puVar4 = 0x128;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_Requ_QRCode) && (puVar5[1] == 0)) {
      *puVar4 = 0x129;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_CFRide) && (puVar5[1] == 0)) {
      *puVar4 = 0x12a;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_camera) && (puVar5[1] == 0)) {
      *puVar4 = 299;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_camera_status) && (puVar5[1] == 0)) {
      *puVar4 = 300;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_cfgword) && (puVar5[1] == 0)) {
      *puVar4 = 0x12d;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_setitem1) && (puVar5[1] == 0)) {
      *puVar4 = 0x12e;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_setitem2) && (puVar5[1] == 0)) {
      *puVar4 = 0x12f;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_setitem3) && (puVar5[1] == 0)) {
      *puVar4 = 0x130;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_setitem4) && (puVar5[1] == 0)) {
      *puVar4 = 0x131;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_setitem6) && (puVar5[1] == 0)) {
      *puVar4 = 0x132;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_update_setitem4_ride_eggs_notice) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x133;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_auto_shutdown) && (puVar5[1] == 0)) {
      *puVar4 = 0x134;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_powerDown_charger) && (puVar5[1] == 0)) {
      *puVar4 = 0x135;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_pop_password_set_status) && (puVar5[1] == 0)
       ) {
      *puVar4 = 0x136;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_pop_abs_fault_ui) && (puVar5[1] == 0)) {
      *puVar4 = 0x137;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_pop_Please_pullout_gun) && (puVar5[1] == 0))
    {
      *puVar4 = 0x138;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_pop_Please_startKey_run) && (puVar5[1] == 0)
       ) {
      *puVar4 = 0x139;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_wifi_status) && (puVar5[1] == 0)) {
      *puVar4 = 0x13a;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_BTDeInit_status) && (puVar5[1] == 0)) {
      *puVar4 = 0x13b;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_VERSION_GAUGE) && (puVar5[1] == 0)) {
      *puVar4 = 0x13c;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_VERSION_TBOX) && (puVar5[1] == 0)) {
      *puVar4 = 0x13d;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_VERSION_LIDAR) && (puVar5[1] == 0)) {
      *puVar4 = 0x13e;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_VERSION_MOTOR) && (puVar5[1] == 0)) {
      *puVar4 = 0x13f;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_TIRE_FAULT_POPUP) && (puVar5[1] == 0)) {
      *puVar4 = 0x140;
    }
    if (((code *)*puVar5 == MCUCOMModule::mcucom_signal_update_soundEffect_file) && (puVar5[1] == 0)
       ) {
      *puVar4 = 0x141;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_RESTORE_FACTORY) && (puVar5[1] == 0)) {
      *puVar4 = 0x142;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_WIFI_DRIVER_START_FINISHED) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x143;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_CUSTOM_WALLPAPER_TRANSFER_REQUEST) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x144;
    }
    if (((code *)*puVar5 == MCUCOMModule::MCUCOM_SIGNAL_FACTORY_SET_RESTORE_USER) &&
       (puVar5[1] == 0)) {
      *puVar4 = 0x145;
    }
  }
  return;
}
