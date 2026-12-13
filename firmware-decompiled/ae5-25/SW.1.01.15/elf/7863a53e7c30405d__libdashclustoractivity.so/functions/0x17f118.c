// 功能：功能未能确认；可见对 SUB41、BaseWidget::sig_CustomKey 的调用。
// 名称：FUN_0017f118
// 地址：0x17f118
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017f118(BaseWidget *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  RefCount *local_28;
  RefCount *local_24 [4];

  if (param_2 == 0) {
    bVar1 = SUB41(param_1,0);
    switch(param_3) {
    case 0:
      BaseWidget::sig_CustomKey(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
      break;
    case 1:
      BaseWidget::sig_CustomSetting(param_1,*(int *)param_4[1]);
      break;
    case 2:
      BaseWidget::sig_CustomDialog(param_1);
      break;
    case 3:
      BaseWidget::sig_dialogCreatefinish(param_1);
      break;
    case 4:
      BaseWidget::sig_dialogInitfinish(param_1);
      break;
    case 5:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_24,
                 (vector *)param_4[1]);
      BaseWidget::BLE_SIGNAL_TIRE_FAULT_POPUP
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_24);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_24);
      break;
    case 6:
      BaseWidget::sig_sendFrontWheelInfo
                ((int)param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      break;
    case 7:
      BaseWidget::sig_sendRearWheelInfo
                ((int)param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      break;
    case 8:
      BaseWidget::sig_sendDeviceIdLearn(bVar1,*(bool *)param_4[1]);
      break;
    case 9:
      BaseWidget::sig_operatorFailed(param_1);
      break;
    case 10:
      BaseWidget::initData(param_1);
      break;
    case 0xb:
      BaseWidget::initWidget(param_1);
      break;
    case 0xc:
      BaseWidget::reinitTire(param_1);
      break;
    case 0xd:
      BaseWidget::slots_theme_chage(param_1,*(int *)param_4[1]);
      break;
    case 0xe:
      BaseWidget::slots_init_ate(param_1);
      break;
    case 0xf:
      (**(code **)(*(int *)param_1 + 0x60))(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x10:
      (**(code **)(*(int *)param_1 + 0x5c))(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x11:
      (**(code **)(*(int *)param_1 + 0x9c))(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x12:
      uVar2 = (**(code **)(*(int *)param_1 + 0x18))
                        (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    case 0x13:
      BaseWidget::app_key_up(param_1);
      break;
    case 0x14:
      BaseWidget::app_key_down(param_1);
      break;
    case 0x15:
      BaseWidget::app_key_right(param_1);
      break;
    case 0x16:
      BaseWidget::app_key_left(param_1);
      break;
    case 0x17:
      BaseWidget::app_key_fn();
      break;
    case 0x18:
      BaseWidget::app_key_ota(param_1);
      break;
    case 0x19:
      BaseWidget::app_key_960(param_1);
      break;
    case 0x1a:
      BaseWidget::app_keyUpLong(param_1);
      break;
    case 0x1b:
      BaseWidget::app_keyDoLong(param_1);
      break;
    case 0x1c:
      BaseWidget::app_keyEnLong(param_1);
      break;
    case 0x1d:
      BaseWidget::app_keyReLong(param_1);
      break;
    case 0x1e:
      BaseWidget::app_keyFnLong();
      break;
    case 0x1f:
      BaseWidget::app_keyUpLong10s();
      break;
    case 0x20:
      BaseWidget::app_keyDoLong10s();
      break;
    case 0x21:
      BaseWidget::app_keyEnLong10s(param_1);
      break;
    case 0x22:
      BaseWidget::app_keyReLong10s();
      break;
    case 0x23:
      BaseWidget::app_keyFnLong10s();
      break;
    case 0x24:
      BaseWidget::app_close_OTA960(param_1);
      break;
    case 0x25:
      BaseWidget::appWidgetShow(param_1,*(uint *)param_4[1]);
      break;
    case 0x26:
      BaseWidget::appWidgetHide(param_1);
      break;
    case 0x27:
      BaseWidget::update_music_info(param_1,*(BtMusicInfo **)param_4[1]);
      break;
    case 0x28:
      BaseWidget::signal_btMusic_Play_Status(param_1,*(uchar *)param_4[1]);
      break;
    case 0x29:
      BaseWidget::app_phone_level(bVar1);
      break;
    case 0x2a:
      BaseWidget::app_phone_status(param_1,*(uchar *)param_4[1]);
      break;
    case 0x2b:
      BaseWidget::app_phone_signal(bVar1);
      break;
    case 0x2c:
      puVar4 = (undefined4 *)param_4[1];
      local_28 = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_28);
      local_24[0] = *(RefCount **)param_4[3];
      QtPrivate::RefCount::ref(local_24[0]);
      BaseWidget::appCallComing
                (param_1,*puVar4,*(undefined2 *)(puVar4 + 1),(QString *)&local_28,
                 (QString *)local_24);
      QString::~QString((QString *)local_24);
      QString::~QString((QString *)&local_28);
      break;
    case 0x2d:
      puVar4 = (undefined4 *)param_4[1];
      local_28 = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_28);
      local_24[0] = *(RefCount **)param_4[3];
      QtPrivate::RefCount::ref(local_24[0]);
      BaseWidget::appCallprogress
                (param_1,*puVar4,*(undefined2 *)(puVar4 + 1),(QString *)&local_28,
                 (QString *)local_24);
      QString::~QString((QString *)local_24);
      QString::~QString((QString *)&local_28);
      break;
    case 0x2e:
      puVar4 = (undefined4 *)param_4[1];
      local_28 = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_28);
      local_24[0] = *(RefCount **)param_4[3];
      QtPrivate::RefCount::ref(local_24[0]);
      BaseWidget::appOutGoing
                (param_1,*puVar4,*(undefined2 *)(puVar4 + 1),(QString *)&local_28,
                 (QString *)local_24);
      QString::~QString((QString *)local_24);
      QString::~QString((QString *)&local_28);
      break;
    case 0x2f:
      BaseWidget::appCallidle(param_1);
      break;
    case 0x30:
      BaseWidget::app_helmet_1_level((int)param_1);
      break;
    case 0x31:
      BaseWidget::app_helmet_1_status(param_1,*(int *)param_4[1]);
      break;
    case 0x32:
      BaseWidget::app_helmet_2_level((int)param_1);
      break;
    case 0x33:
      BaseWidget::app_helmet_2_status(param_1,*(int *)param_4[1]);
      break;
    case 0x34:
      BaseWidget::FW_getBleTireFront
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3],*(int *)param_4[4]
                );
      break;
    case 0x35:
      BaseWidget::RW_getBleTireRear
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3],*(int *)param_4[4]
                );
      break;
    case 0x36:
      BaseWidget::bleDeviceIsLearn(param_1,*(bool *)param_4[1],*(bool *)param_4[2]);
      break;
    case 0x37:
      BaseWidget::refreshBleTirePressure(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
      break;
    case 0x38:
      BaseWidget::refreshBleTireTemperature(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
      break;
    case 0x39:
      BaseWidget::FW_device_lose();
      break;
    case 0x3a:
      BaseWidget::RW_device_lose();
      break;
    case 0x3b:
      BaseWidget::showBlinkLight(param_1);
      break;
    case 0x3c:
      BaseWidget::show4HzBlinkLight(param_1);
      break;
    case 0x3d:
      BaseWidget::show3HzBlinkLight();
      break;
    case 0x3e:
      BaseWidget::refreshTireState(param_1);
      break;
    case 0x3f:
      BaseWidget::slot_BLEpopupTimeout(param_1);
      break;
    case 0x40:
      BaseWidget::cfmotoRideShow(param_1);
      break;
    case 0x41:
      BaseWidget::tboxUpMessage();
      break;
    case 0x42:
      puVar4 = (undefined4 *)param_4[1];
      BaseWidget::slots_setItem2_data(param_1,*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      break;
    case 0x43:
      puVar4 = (undefined4 *)param_4[1];
      BaseWidget::slots_setItem3_data(param_1,*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4]);
      break;
    case 0x44:
      puVar4 = (undefined4 *)param_4[1];
      BaseWidget::slots_theme1_data(param_1,*puVar4,puVar4[1],(uint)*(uint3 *)(puVar4 + 2));
      break;
    case 0x45:
      BaseWidget::ate_logic_test(param_1,*(bool *)param_4[1],*(int *)param_4[2]);
      break;
    case 0x46:
      BaseWidget::slotRegistrationDevice();
      break;
    case 0x47:
      BaseWidget::update_odo(param_1,*(int *)param_4[1]);
      break;
    case 0x48:
      BaseWidget::update_TRIP1(param_1,*(int *)param_4[1]);
      break;
    case 0x49:
      BaseWidget::update_TRIP2(param_1,*(int *)param_4[1]);
      break;
    case 0x4a:
      BaseWidget::update_ODO_Average_fuel(param_1,*(int *)param_4[1]);
      break;
    case 0x4b:
      BaseWidget::update_ODO_AVERAGE_SPD(param_1,*(int *)param_4[1]);
      break;
    case 0x4c:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_24,(vector *)param_4[1]);
      BaseWidget::update_ODO_DRIVE_TIME(param_1,(vector<int,std::allocator<int>> *)local_24);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_24);
      break;
    case 0x4d:
      BaseWidget::update_TRIP1_Average_fuel(param_1,*(int *)param_4[1]);
      break;
    case 0x4e:
      BaseWidget::update_TRIP1_AVERAGE_SPD(param_1,*(int *)param_4[1]);
      break;
    case 0x4f:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_24,(vector *)param_4[1]);
      BaseWidget::update_TRIP1_DRIVE_TIME(param_1,(vector<int,std::allocator<int>> *)local_24);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_24);
      break;
    case 0x50:
      BaseWidget::update_TRIP2_Average_fuel(param_1,*(int *)param_4[1]);
      break;
    case 0x51:
      BaseWidget::update_TRIP2_AVERAGE_SPD(param_1,*(int *)param_4[1]);
      break;
    case 0x52:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_24,(vector *)param_4[1]);
      BaseWidget::update_TRIP2_DRIVE_TIME(param_1,(vector<int,std::allocator<int>> *)local_24);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_24);
      break;
    case 0x53:
      BaseWidget::update_Optional_information_voltage(param_1,*(int *)param_4[1]);
      break;
    case 0x54:
      BaseWidget::update_Optional_information_cruis(param_1,*(int *)param_4[1]);
      break;
    case 0x55:
      BaseWidget::update_instantaneous_fuel_2Hz(param_1,*(int *)param_4[1]);
      break;
    case 0x56:
      BaseWidget::update_rpm_data(param_1,*(int *)param_4[1]);
      break;
    case 0x57:
      BaseWidget::refresh_rpm(param_1);
      break;
    case 0x58:
      BaseWidget::refresh_speed(param_1);
      break;
    case 0x59:
      uVar3 = BaseWidget::get_damping(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x5a:
      uVar3 = BaseWidget::get_rpm(param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    case 0x5b:
      BaseWidget::update_speed_data(param_1,*(int *)param_4[1]);
      break;
    case 0x5c:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_24,(vector *)param_4[1]);
      BaseWidget::update_water_temperature_data(param_1,(vector<int,std::allocator<int>> *)local_24)
      ;
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_24);
      break;
    case 0x5d:
      BaseWidget::update_gear_data(param_1,*(int *)param_4[1]);
      break;
    case 0x5e:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_24,
                 (vector *)param_4[1]);
      BaseWidget::update_dateTime
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_24);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_24);
      break;
    case 0x5f:
      BaseWidget::update_360_camera_info(param_1,*(uchar *)param_4[1],*(uchar *)param_4[2]);
      break;
    case 0x60:
      BaseWidget::update_TC_flault(param_1,*(int *)param_4[1]);
      break;
    case 0x61:
      puVar4 = (undefined4 *)param_4[1];
      BaseWidget::update_TC_open_state(param_1,*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      break;
    case 0x62:
      BaseWidget::update_app_iconId_FaultIPK(param_1,*(int *)param_4[1]);
      break;
    case 99:
      BaseWidget::update_side_stand(param_1,*(int *)param_4[1]);
      break;
    case 100:
      BaseWidget::update_OFF_ROAD_show(param_1,*(int *)param_4[1]);
      break;
    case 0x65:
      BaseWidget::update_cvt_temp(param_1,*(int *)param_4[1]);
      break;
    case 0x66:
      BaseWidget::ABS_close_show(param_1);
      break;
    case 0x67:
      BaseWidget::update_fuel(param_1,*(int *)param_4[1]);
      break;
    case 0x68:
      BaseWidget::refreshSetting(param_1);
      break;
    case 0x69:
      puVar4 = (undefined4 *)param_4[1];
      BaseWidget::signal_indLight(param_1,*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      break;
    case 0x6a:
      BaseWidget::update_temperature(param_1,*(int *)param_4[1]);
      break;
    case 0x6b:
      BaseWidget::read_temp_info((int)param_1);
      break;
    case 0x6c:
      BaseWidget::read_km_mile_info((int)param_1);
      break;
    case 0x6d:
      BaseWidget::slots_driving_mode(param_1,*(int *)param_4[1]);
      break;
    case 0x6e:
      BaseWidget::slots_drive_mode(param_1,*(int *)param_4[1]);
      break;
    case 0x6f:
      BaseWidget::slots_battery((int)param_1);
      break;
    case 0x70:
      BaseWidget::slots_motor_temp(param_1,*(int *)param_4[1]);
      break;
    case 0x71:
      BaseWidget::slots_power_num(param_1,*(int *)param_4[1]);
      break;
    case 0x72:
      BaseWidget::slots_power_100(param_1,*(int *)param_4[1]);
      break;
    case 0x73:
      BaseWidget::slots_power_batt_vol(param_1,*(int *)param_4[1]);
      break;
    case 0x74:
      BaseWidget::slots_power_batt_current(param_1,*(int *)param_4[1]);
      break;
    case 0x75:
      BaseWidget::slots_charging_time(param_1,*(int *)param_4[1]);
      break;
    case 0x76:
      BaseWidget::slots_battery_temp(param_1,*(int *)param_4[1]);
      break;
    case 0x77:
      BaseWidget::slots_average_power_consum(param_1,*(int *)param_4[1]);
      break;
    case 0x78:
      BaseWidget::slots_day_average_power_consum(param_1,*(int *)param_4[1]);
      break;
    case 0x79:
      BaseWidget::slots_trip1_average_power_consum(param_1,*(int *)param_4[1]);
      break;
    case 0x7a:
      BaseWidget::slots_trip2_average_power_consum(param_1,*(int *)param_4[1]);
      break;
    case 0x7b:
      BaseWidget::slots_instant_power_consum(param_1,*(int *)param_4[1]);
      break;
    case 0x7c:
      BaseWidget::slots_lamp_changing(param_1,*(int *)param_4[1]);
      break;
    case 0x7d:
      BaseWidget::slots_power_limiting(param_1,*(int *)param_4[1]);
      break;
    case 0x7e:
      BaseWidget::slots_power_battery_cut(param_1,*(int *)param_4[1]);
      break;
    case 0x7f:
      BaseWidget::slots_power_battery_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x80:
      BaseWidget::slots_lamp_downhill((int)param_1);
      break;
    case 0x81:
      BaseWidget::slots_lamp_electricity_connect(param_1,*(int *)param_4[1]);
      break;
    case 0x82:
      BaseWidget::slots_lamp_low_brake_fluid(param_1,*(int *)param_4[1]);
      break;
    case 0x83:
      BaseWidget::slots_lamp_eps_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x84:
      BaseWidget::slots_lamp_low_engline_oil(param_1,*(int *)param_4[1]);
      break;
    case 0x85:
      BaseWidget::slots_lamp_boosting(param_1,*(int *)param_4[1]);
      break;
    case 0x86:
      BaseWidget::slots_lamp_parking(param_1,*(int *)param_4[1]);
      break;
    case 0x87:
      BaseWidget::slots_lamp_OPC_alarm(param_1,*(int *)param_4[1]);
      break;
    case 0x88:
      BaseWidget::slots_lamp_batter_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x89:
      BaseWidget::slots_lamp_low_charge(param_1,*(int *)param_4[1]);
      break;
    case 0x8a:
      BaseWidget::slots_lamp_ready(param_1,*(int *)param_4[1]);
      break;
    case 0x8b:
      BaseWidget::slots_lamp_low_voltage(param_1,*(int *)param_4[1]);
      break;
    case 0x8c:
      BaseWidget::slots_lamp_turn_left(param_1,*(int *)param_4[1]);
      break;
    case 0x8d:
      BaseWidget::slots_lamp_turn_right(param_1,*(int *)param_4[1]);
      break;
    case 0x8e:
      BaseWidget::slots_lamp_big_light(param_1,*(int *)param_4[1]);
      break;
    case 0x8f:
      BaseWidget::slots_lamp_pos_light(param_1,*(int *)param_4[1]);
      break;
    case 0x90:
      BaseWidget::slots_lamp_engine_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x91:
      BaseWidget::slots_lamp_abs_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x92:
      BaseWidget::slots_get_fun_config_word(param_1);
      break;
    case 0x93:
      BaseWidget::slots_lamp_high_beam(param_1,*(int *)param_4[1]);
      break;
    case 0x94:
      BaseWidget::slots_lamp_auto_light(param_1,*(int *)param_4[1]);
      break;
    case 0x95:
      BaseWidget::slots_lamp_abs_off(param_1,*(int *)param_4[1]);
      break;
    case 0x96:
      BaseWidget::slots_battery_all(param_1,*(int *)param_4[1]);
      break;
    case 0x97:
      BaseWidget::slots_lamp_promotion_assist(param_1,*(int *)param_4[1]);
      break;
    case 0x98:
      BaseWidget::slots_lamp_reverse_assist(param_1,*(int *)param_4[1]);
      break;
    case 0x99:
      BaseWidget::slots_lamp_ccs_light(param_1,*(int *)param_4[1]);
      break;
    case 0x9a:
      BaseWidget::slots_lamp_css_speed(param_1,*(int *)param_4[1]);
      break;
    case 0x9b:
      BaseWidget::slots_lamp_mcu_mos_fault(param_1,*(int *)param_4[1]);
      break;
    case 0x9c:
      BaseWidget::slots_lamp_mcu_driver(param_1,*(int *)param_4[1]);
      break;
    case 0x9d:
      BaseWidget::slots_lamp_mcu_over_temperature(param_1,*(int *)param_4[1]);
      break;
    case 0x9e:
      BaseWidget::slots_lamp_mcu_over_voltage(param_1,*(int *)param_4[1]);
      break;
    case 0x9f:
      BaseWidget::slots_lamp_mcu_under_voltage(param_1,*(int *)param_4[1]);
      break;
    case 0xa0:
      BaseWidget::slots_lamp_mcu_phase_loss(param_1,*(int *)param_4[1]);
      break;
    case 0xa1:
      BaseWidget::slots_lamp_mcu_position_sensor(param_1,*(int *)param_4[1]);
      break;
    case 0xa2:
      BaseWidget::slots_lamp_mcu_stalling(param_1,*(int *)param_4[1]);
      break;
    case 0xa3:
      BaseWidget::slots_lamp_motor_over_temperature(param_1,*(int *)param_4[1]);
      break;
    case 0xa4:
      BaseWidget::slots_lamp_mcu_turn_around(param_1,*(int *)param_4[1]);
      break;
    case 0xa5:
      BaseWidget::slots_lamp_mcu_motor_self_study(param_1,*(int *)param_4[1]);
      break;
    case 0xa6:
      BaseWidget::slots_lamp_mcu_controller_overcurrent(param_1,*(int *)param_4[1]);
      break;
    case 0xa7:
      BaseWidget::slots_lamp_mcu_motor_over_speed(param_1,*(int *)param_4[1]);
      break;
    case 0xa8:
      BaseWidget::slots_lamp_mcu_poweron_selftest(param_1,*(int *)param_4[1]);
      break;
    case 0xa9:
      BaseWidget::slots_lamp_mcu_over_temperature_warn(param_1,*(int *)param_4[1]);
      break;
    case 0xaa:
      BaseWidget::slots_lamp_motor_over_temperature_warn(param_1,*(int *)param_4[1]);
      break;
    case 0xab:
      BaseWidget::slots_lamp_mcu_mcu_under_voltage_warn(param_1,*(int *)param_4[1]);
      break;
    case 0xac:
      BaseWidget::slots_lamp_bluetooth_key(param_1,*(int *)param_4[1]);
      break;
    case 0xad:
      BaseWidget::slots_lamp_bsd_state(param_1,*(int *)param_4[1]);
      break;
    case 0xae:
      BaseWidget::slots_lamp_rcw_state(param_1,*(int *)param_4[1]);
      break;
    case 0xaf:
      puVar4 = (undefined4 *)param_4[1];
      local_28 = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_28);
      local_24[0] = *(RefCount **)param_4[3];
      QtPrivate::RefCount::ref(local_24[0]);
      BaseWidget::slots_phone_callcomming
                (param_1,*puVar4,*(undefined2 *)(puVar4 + 1),(QString *)&local_28,
                 (QString *)local_24);
      QString::~QString((QString *)local_24);
      QString::~QString((QString *)&local_28);
      break;
    case 0xb0:
      puVar4 = (undefined4 *)param_4[1];
      local_28 = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_28);
      local_24[0] = *(RefCount **)param_4[3];
      QtPrivate::RefCount::ref(local_24[0]);
      BaseWidget::slots_phone_callout
                (param_1,*puVar4,*(undefined2 *)(puVar4 + 1),(QString *)&local_28,
                 (QString *)local_24);
      QString::~QString((QString *)local_24);
      QString::~QString((QString *)&local_28);
      break;
    case 0xb1:
      QList<BtPhoneHistoryRecord>::QList
                ((QList<BtPhoneHistoryRecord> *)local_24,(QList *)param_4[1]);
      BaseWidget::slots_phone_finish_history(param_1,(QList<BtPhoneHistoryRecord> *)local_24);
      QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)local_24);
      break;
    case 0xb2:
      BaseWidget::slots_phone_call_progress(param_1);
      break;
    case 0xb3:
      BaseWidget::slots_phone_call_idle(param_1);
      break;
    case 0xb4:
      BaseWidget::slots_button_clicked_back(param_1);
      break;
    case 0xb5:
      BaseWidget::slots_weather_report(param_1,*(int *)param_4[1]);
      break;
    case 0xb6:
      BaseWidget::slots_password_ui(param_1,*(int *)param_4[1]);
      break;
    case 0xb7:
      BaseWidget::slots_lamp_wificontrol
                (param_1,(string *)param_4[1],(string *)param_4[2],*(bool *)param_4[3]);
      break;
    case 0xb8:
      BaseWidget::refrash_lamp_wificontrol(param_1,*(bool *)param_4[1],*(int *)param_4[2]);
      break;
    case 0xb9:
      BaseWidget::slots_wifi_timeout(param_1);
      break;
    case 0xba:
      BaseWidget::slots_addSound(param_1);
      break;
    case 0xbb:
      BaseWidget::slots_cutSound(param_1);
      break;
    case 0xbc:
      BaseWidget::slots_muteSound(param_1);
      break;
    case 0xbd:
      BaseWidget::slots_keyUpLong(param_1);
      break;
    case 0xbe:
      BaseWidget::slots_keyDownLong(param_1);
      break;
    case 0xbf:
      BaseWidget::button_long_click_up_1s();
      break;
    case 0xc0:
      BaseWidget::button_long_click_down_1s();
      break;
    case 0xc1:
      BaseWidget::auto_power_off(param_1,*(int *)param_4[1]);
      break;
    case 0xc2:
      BaseWidget::slots_get_bike_type((int)param_1);
      break;
    case 0xc3:
      BaseWidget::slots_auto_light(param_1);
      break;
    case 0xc4:
      BaseWidget::slots_lock_error(param_1,*(int *)param_4[1]);
      break;
    case 0xc5:
      BaseWidget::slots_lock_turn_handle(param_1,*(int *)param_4[1]);
      break;
    case 0xc6:
      BaseWidget::slots_lock_power_on(param_1,*(int *)param_4[1]);
      break;
    case 199:
      BaseWidget::slots_charge_power(param_1,*(int *)param_4[1]);
      break;
    case 200:
      BaseWidget::slots_lock_timeout(param_1);
      break;
    case 0xc9:
      BaseWidget::slots_bluetooth_pairing_request(param_1,*(bool *)param_4[1]);
      break;
    case 0xca:
      BaseWidget::slots_lamp_rcw_warn_state(param_1,*(int *)param_4[1]);
      break;
    case 0xcb:
      BaseWidget::slots_lamp_fcw_state(param_1,*(int *)param_4[1]);
      break;
    case 0xcc:
      BaseWidget::slots_lamp_bsdl_warn_state(param_1,*(int *)param_4[1]);
      break;
    case 0xcd:
      BaseWidget::slots_lamp_bsdr_warn_state(param_1,*(int *)param_4[1]);
      break;
    case 0xce:
      BaseWidget::slots_lamp_fcw_warn_state(param_1,*(int *)param_4[1]);
      break;
    case 0xcf:
      BaseWidget::checkWarnView(param_1);
      break;
    case 0xd0:
      BaseWidget::slots_lamp_acc_switch_status(param_1,*(int *)param_4[1]);
      break;
    case 0xd1:
      BaseWidget::slots_lamp_acc_function_status(param_1,*(int *)param_4[1]);
      break;
    case 0xd2:
      BaseWidget::slots_lamp_acc_follow_car_dest(param_1,*(int *)param_4[1]);
      break;
    case 0xd3:
      BaseWidget::slots_lamp_acc_dest_speed(param_1,*(int *)param_4[1]);
      break;
    case 0xd4:
      BaseWidget::slots_lamp_acc_follow_car_distance(param_1,*(int *)param_4[1]);
      break;
    case 0xd5:
      BaseWidget::slots_lamp_tire_pressure_warn(param_1,*(int *)param_4[1]);
      break;
    case 0xd6:
      BaseWidget::slots_lamp_autolock_status(param_1,*(int *)param_4[1]);
      break;
    case 0xd7:
      puVar4 = (undefined4 *)param_4[1];
      BaseWidget::slot_setItem3_updata(param_1,*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4]);
      break;
    case 0xd8:
      BaseWidget::slots_lamp_systemFault(param_1,*(int *)param_4[1]);
      break;
    case 0xd9:
      BaseWidget::CustomKeyFunctionSet(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
      break;
    case 0xda:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_24,(vector *)param_4[1]);
      BaseWidget::update_tire_pressure_data(param_1,(vector<int,std::allocator<int>> *)local_24);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_24);
      break;
    case 0xdb:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_24,(vector *)param_4[1]);
      BaseWidget::update_tire_temp_data(param_1,(vector<int,std::allocator<int>> *)local_24);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_24);
      break;
    case 0xdc:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_24,(vector *)param_4[1]);
      BaseWidget::update_tire_isLearn(param_1,(vector<int,std::allocator<int>> *)local_24);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_24);
      break;
    case 0xdd:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_24,
                 (vector *)param_4[1]);
      BaseWidget::update_tire_warn
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_24);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_24);
      break;
    case 0xde:
      uVar2 = BaseWidget::getPropertyTireisLearn(param_1,*(bool *)param_4[1]);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    case 0xdf:
      uVar2 = BaseWidget::setPropertyTireisLearn(param_1,*(bool *)param_4[1],*(bool *)param_4[2]);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    case 0xe0:
      BaseWidget::slot_delayCheckisLearn(param_1);
    }
  }
  else if (param_2 == 10) {
    puVar4 = (undefined4 *)*param_4;
    puVar5 = (undefined4 *)param_4[1];
    if (((code *)*puVar5 == BaseWidget::sig_CustomKey) && (puVar5[1] == 0)) {
      *puVar4 = 0;
    }
    if (((code *)*puVar5 == BaseWidget::sig_CustomSetting) && (puVar5[1] == 0)) {
      *puVar4 = 1;
    }
    if (((code *)*puVar5 == BaseWidget::sig_CustomDialog) && (puVar5[1] == 0)) {
      *puVar4 = 2;
    }
    if (((code *)*puVar5 == BaseWidget::sig_dialogCreatefinish) && (puVar5[1] == 0)) {
      *puVar4 = 3;
    }
    if (((code *)*puVar5 == BaseWidget::sig_dialogInitfinish) && (puVar5[1] == 0)) {
      *puVar4 = 4;
    }
    if (((code *)*puVar5 == BaseWidget::BLE_SIGNAL_TIRE_FAULT_POPUP) && (puVar5[1] == 0)) {
      *puVar4 = 5;
    }
    if (((code *)*puVar5 == BaseWidget::sig_sendFrontWheelInfo) && (puVar5[1] == 0)) {
      *puVar4 = 6;
    }
    if (((code *)*puVar5 == BaseWidget::sig_sendRearWheelInfo) && (puVar5[1] == 0)) {
      *puVar4 = 7;
    }
    if (((code *)*puVar5 == BaseWidget::sig_sendDeviceIdLearn) && (puVar5[1] == 0)) {
      *puVar4 = 8;
    }
    if (((code *)*puVar5 == BaseWidget::sig_operatorFailed) && (puVar5[1] == 0)) {
      *puVar4 = 9;
    }
  }
  return;
}
