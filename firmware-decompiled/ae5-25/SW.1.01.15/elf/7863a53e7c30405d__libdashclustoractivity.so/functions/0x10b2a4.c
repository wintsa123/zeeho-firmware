// 功能：功能未能确认；可见对 MCUCOMModule::mcucom_get_TripInfo_total、MCUCOMModule::mcucom_get_TripInfo_1 的调用。
// 名称：refreshData
// 地址：0x10b2a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::refreshData() */

void __thiscall BaseWidget::refreshData(BaseWidget *this)

{
  BaseWidget BVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  QDebug *pQVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  QDateTime aQStack_1e4 [4];
  QDebug aQStack_1e0 [4];
  QDateTime aQStack_1dc [4];
  QString aQStack_1d8 [4];
  RefCount *local_1d4;
  byte local_1d0;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *local_1b4;
  undefined4 *local_1b0;
  undefined4 local_1ac;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_1a8 [12];
  byte local_19c;
  uint local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  QDebug aQStack_170 [2];
  byte local_16e;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  byte local_150;
  byte local_14f;
  byte local_14d;
  ushort local_14a;
  byte local_148;
  ushort local_147;
  ushort local_141;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  RefCount *local_128;
  uint local_124;
  char *local_120;
  char *local_11c;
  char *local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  undefined4 local_104;
  undefined4 local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  int local_cc;
  byte local_c8;
  int local_c4;
  int local_c0;
  int local_b4;
  int local_b0;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  char *local_90;
  char *local_8c;
  char *local_88;

  MCUCOMModule::mcucom_get_TripInfo_total();
  MCUCOMModule::mcucom_get_TripInfo_1();
  MCUCOMModule::mcucom_get_TripInfo_2();
  MCUCOMModule::mcucom_get_sysState();
  slots_get_bike_type((int)this);
  update_odo(this,local_114);
  update_TRIP1(this,local_fc);
  update_TRIP2(this,local_e4);
  puVar6 = *(undefined4 **)(this + 0xe4);
  *puVar6 = local_104;
  puVar6[1] = local_100;
  puVar6 = *(undefined4 **)(this + 0xf0);
  *puVar6 = local_ec;
  puVar6[1] = local_e8;
  puVar6 = *(undefined4 **)(this + 0xfc);
  *puVar6 = local_d4;
  puVar6[1] = local_d0;
  local_98 = 1;
  uStack_94 = 0x1ab;
  local_90 = "../../../baseview/basewidget.cpp";
  local_8c = "void BaseWidget::refreshData()";
  local_88 = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_13c,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_cc,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_b4);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)&local_b4);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x1ab);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"refreshData");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"refreshData: 4");
  QDebug::operator<<(pQVar4,endl);
  QString::~QString((QString *)&local_b4);
  QString::~QString((QString *)&local_cc);
  QDateTime::~QDateTime((QDateTime *)&local_128);
  QDebug::~QDebug((QDebug *)&local_13c);
  update_ODO_Average_fuel(this,local_110);
  update_ODO_AVERAGE_SPD(this,local_108);
  std::vector<int,std::allocator<int>>::vector
            ((vector<int,std::allocator<int>> *)&local_98,this + 0xe4);
  update_ODO_DRIVE_TIME(this,(vector<int,std::allocator<int>> *)&local_98);
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)&local_98);
  update_TRIP1_Average_fuel(this,local_f8);
  update_TRIP1_AVERAGE_SPD(this,local_f0);
  std::vector<int,std::allocator<int>>::vector
            ((vector<int,std::allocator<int>> *)&local_98,this + 0xf0);
  update_TRIP1_DRIVE_TIME(this,(vector<int,std::allocator<int>> *)&local_98);
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)&local_98);
  update_TRIP2_Average_fuel(this,local_e0);
  update_TRIP2_AVERAGE_SPD(this,local_d8);
  std::vector<int,std::allocator<int>>::vector
            ((vector<int,std::allocator<int>> *)&local_98,this + 0xfc);
  update_TRIP2_DRIVE_TIME(this,(vector<int,std::allocator<int>> *)&local_98);
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)&local_98);
  MCUCOMModule::mcucom_get_vehicle_info1();
  MCUCOMModule::mcucom_get_vehicle_info2();
  MCUCOMModule::mcucom_get_vehicle_info3();
  local_98 = 1;
  uStack_94 = 0x1b8;
  local_90 = "../../../baseview/basewidget.cpp";
  local_8c = "void BaseWidget::refreshData()";
  local_88 = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_170,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_13c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_128);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)&local_128);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x1b8);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"refreshData");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"refreshData: 3");
  QDebug::operator<<(pQVar4,endl);
  QString::~QString((QString *)&local_128);
  QString::~QString((QString *)&local_13c);
  QDateTime::~QDateTime((QDateTime *)&local_160);
  QDebug::~QDebug(aQStack_170);
  update_Optional_information_voltage(this,local_c0);
  update_Optional_information_cruis(this,local_c4);
  update_instantaneous_fuel_2Hz(this,local_a8);
  slots_driving_mode(this,(uint)local_150);
  slots_drive_mode(this,(uint)local_14f);
  slots_motor_temp(this,(uint)local_14d);
  slots_power_num(this,(uint)local_14a);
  slots_power_num(this,(uint)local_148);
  slots_charging_time(this,(uint)local_141);
  slots_battery_temp(this,(uint)local_147);
  slots_average_power_consum(this,local_10c);
  slots_day_average_power_consum(this,local_e0);
  slots_trip1_average_power_consum(this,local_f4);
  slots_trip2_average_power_consum(this,local_dc);
  slots_instant_power_consum(this,local_b0);
  MCUCOMModule::mcucom_get_indicator_lamp();
  slots_power_limiting(this,(local_18c >> 0x18 & 0xf) >> 2);
  slots_power_battery_cut(this,local_18c >> 0x1e);
  slots_power_battery_fault(this,(local_18c >> 0x18 & 0x3f) >> 4);
  slots_lamp_downhill((int)this);
  slots_lamp_electricity_connect(this,local_188 >> 6 & 3);
  slots_lamp_low_brake_fluid(this,local_188 & 3);
  slots_lamp_eps_fault(this,local_188 >> 0xe & 3);
  slots_lamp_low_engline_oil(this,(local_188 >> 8 & 0x3f) >> 4);
  slots_lamp_boosting(this,(local_188 >> 8 & 0xf) >> 2);
  slots_lamp_parking(this,local_188 >> 8 & 3);
  slots_lamp_OPC_alarm(this,local_188 >> 0x16 & 3);
  slots_lamp_batter_fault(this,(local_188 >> 0x10 & 0x3f) >> 4);
  slots_lamp_low_charge(this,(local_188 >> 0x10 & 0xf) >> 2);
  slots_lamp_ready(this,local_18c >> 6 & 3);
  slots_lamp_low_voltage(this,local_188 >> 0x10 & 3);
  slots_lamp_turn_left(this,local_188 >> 0x1e);
  slots_lamp_turn_right(this,(local_188 >> 0x18 & 0x3f) >> 4);
  slots_lamp_pos_light(this,local_188 >> 0x18 & 3);
  slots_lamp_engine_fault(this,local_184 >> 6 & 3);
  slots_lamp_abs_fault(this,local_190 >> 8 & 0xff);
  update_rpm_data(this,local_a4);
  update_speed_data(this,local_b4);
  local_1b4 = (undefined4 *)0x0;
  local_1b0 = (undefined4 *)0x0;
  local_1ac = 0;
  std::_Vector_base<int,std::allocator<int>>::_M_create_storage
            ((_Vector_base<int,std::allocator<int>> *)&local_1b4,2);
  local_1b0 = local_1b4 + 2;
  *local_1b4 = local_a0;
  local_1b4[1] = local_9c;
  std::vector<int,std::allocator<int>>::vector
            ((vector<int,std::allocator<int>> *)&local_98,
             (_Vector_base<int,std::allocator<int>> *)&local_1b4);
  update_water_temperature_data(this,(vector<int,std::allocator<int>> *)&local_98);
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)&local_98);
  update_gear_data(this,(uint)local_c8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((uint)avStack_1a8,(allocator *)0x6);
  QDateTime::currentDateTime();
  QDateTime::date();
  uVar2 = QDate::year();
  puVar5 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_1a8,0)
  ;
  *puVar5 = uVar2;
  QDateTime::date();
  uVar2 = QDate::month();
  puVar5 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_1a8,1)
  ;
  *puVar5 = uVar2;
  QDateTime::date();
  uVar2 = QDate::day();
  puVar5 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_1a8,2)
  ;
  *puVar5 = uVar2;
  local_98 = QDateTime::time();
  uVar2 = QTime::hour();
  puVar5 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_1a8,3)
  ;
  *puVar5 = uVar2;
  local_98 = QDateTime::time();
  uVar2 = QTime::minute();
  puVar5 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_1a8,4)
  ;
  *puVar5 = uVar2;
  local_98 = QDateTime::time();
  uVar2 = QTime::second();
  puVar5 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_1a8,5)
  ;
  *puVar5 = uVar2;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_98,avStack_1a8);
  update_dateTime(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_98);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_98);
  uVar3 = MCUCOMModule::mcucom_get_sport_camera_info();
  update_360_camera_info(this,(uchar)uVar3,(uchar)((ushort)uVar3 >> 8));
  IpcModule::get_ipc_setItem2();
  update_TC_open_state(this,local_160,uStack_15c,uStack_158,local_154);
  update_TC_flault(this,local_190 >> 0x18);
  update_app_iconId_FaultIPK(this,(local_18c >> 8 & 0x3f) >> 4);
  MCUCOMModule::mcucom_get_car_Settings();
  update_OFF_ROAD_show(this,(int)local_90);
  IpcModule::get_ipc_setItem1();
  IpcModule::get_ipc_setItem2();
  IpcModule::get_ipc_setItem3();
  IpcModule::get_ipc_vehData();
  slots_theme1_data(this,local_1c0,uStack_1bc,uStack_1b8);
  slots_setItem3_data(this,local_13c,uStack_138,uStack_134,local_130,uStack_12c);
  update_fuel(this,local_cc);
  signal_indLight(this,local_190,local_18c,local_188,local_184);
  MCUCOMModule::mcucom_get_cruise_shock();
  slots_lamp_high_beam(this,local_184 & 3);
  slots_lamp_auto_light(this,(uint)(local_18c._2_1_ >> 6));
  slots_lamp_big_light(this,(local_188._3_1_ & 0xf) >> 2);
  slots_lamp_abs_off(this,local_190 & 0xff);
  slots_lamp_reverse_assist(this,(local_184 & 0xf) >> 2);
  BVar1 = this[0x259];
  if ((BVar1 == (BaseWidget)0x1b) || (((byte)BVar1 ^ 0x80) < 2)) {
    slots_lamp_systemFault(this,(local_184 >> 0x10 & 0xf) >> 2);
  }
  else if (BVar1 == (BaseWidget)0x19) {
    MCUCOMModule::mcucom_get_fault_list();
    slots_lamp_mcu_mos_fault(this,((uint)local_128 & 0x7f) >> 6);
    slots_lamp_mcu_driver(this,((uint)local_128 & 0x3f) >> 5);
    slots_lamp_mcu_over_temperature(this,((uint)local_128 & 0x1f) >> 4);
    slots_lamp_mcu_over_voltage(this,((uint)local_128 & 0xf) >> 3);
    slots_lamp_mcu_under_voltage(this,((uint)local_128 & 7) >> 2);
    slots_lamp_mcu_phase_loss(this,((uint)local_128 & 3) >> 1);
    slots_lamp_mcu_position_sensor(this,(uint)local_128 & 1);
    slots_lamp_mcu_stalling(this,(uint)local_128 >> 0xf & 1);
    slots_lamp_motor_over_temperature(this,((uint)local_128 >> 8 & 0x7f) >> 6);
    slots_lamp_mcu_turn_around(this,((uint)local_128 >> 8 & 0x3f) >> 5);
    slots_lamp_mcu_motor_self_study(this,((uint)local_128 >> 8 & 0x1f) >> 4);
    slots_lamp_mcu_controller_overcurrent(this,((uint)local_128 >> 8 & 0xf) >> 3);
    slots_lamp_mcu_motor_over_speed(this,((uint)local_128 >> 8 & 7) >> 2);
    slots_lamp_mcu_poweron_selftest(this,((uint)local_128 >> 8 & 3) >> 1);
    slots_lamp_mcu_over_temperature_warn(this,(uint)local_128 >> 8 & 1);
    slots_lamp_motor_over_temperature_warn(this,(uint)local_128 >> 0x17 & 1);
    slots_lamp_mcu_mcu_under_voltage_warn(this,((uint)local_128 >> 0x10 & 0x7f) >> 6);
  }
  MCUCOMModule::mcucom_get_power_battery();
  slots_battery_all(this,(uint)local_16e);
  slots_lamp_bluetooth_key(this,(local_184 >> 8 & 0xf) >> 2);
  slots_lamp_bsd_state(this,local_184 >> 0x16 & 3);
  slots_lamp_rcw_state(this,local_184 >> 8 & 3);
  refrash_lamp_wificontrol(this,*(int *)(this + 0x1e8) != 0,*(int *)(this + 0x1ec));
  MCUCOMModule::mcucom_get_weather_festival();
  slots_weather_report(this,(uint)(local_19c >> 4));
  slots_charge_power(this,(uint)local_14a);
  reinitTire(this);
  if (*(int *)(this + 0x78) == 0) goto LAB_0010bc0a;
  signal_btMusic_Play_Status(this,*(int *)(*(int *)(this + 0x78) + 100) == 7);
  app_phone_status(this,*(uchar *)(*(int *)(this + 0x78) + 0x5c));
  app_phone_level((uchar)this);
  iVar8 = *(int *)(this + 0x78);
  iVar7 = *(int *)(iVar8 + 0x60);
  if (iVar7 == 3) {
    iVar7 = Api_BtPhone::getAndSetBtPhoneFlag(iVar8);
    if (iVar7 == 0) {
      local_128 = (RefCount *)0x1;
      local_124 = 0x242;
      local_120 = "../../../baseview/basewidget.cpp";
      local_11c = "void BaseWidget::refreshData()";
      local_118 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_1e0,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_1d8,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)&local_1d4);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)&local_1d4);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x242);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"refreshData");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"refreshData: 5");
      QDebug::operator<<(pQVar4,endl);
      QString::~QString((QString *)&local_1d4);
      QString::~QString(aQStack_1d8);
      QDateTime::~QDateTime(aQStack_1dc);
      QDebug::~QDebug(aQStack_1e0);
      iVar7 = *(int *)(this + 0x78);
      local_1d4 = *(RefCount **)(iVar7 + 0x84);
      QtPrivate::RefCount::ref(local_1d4);
      local_128 = *(RefCount **)(*(int *)(this + 0x78) + 0x88);
      QtPrivate::RefCount::ref(local_128);
      slots_phone_callcomming
                (this,*(undefined4 *)(iVar7 + 0x504),*(undefined4 *)(iVar7 + 0x508),
                 (QString *)&local_1d4,(QString *)&local_128);
      QString::~QString((QString *)&local_128);
      QString::~QString((QString *)&local_1d4);
      iVar7 = *(int *)(this + 0x78);
      local_1d4 = *(RefCount **)(iVar7 + 0x84);
      QtPrivate::RefCount::ref(local_1d4);
      local_128 = *(RefCount **)(*(int *)(this + 0x78) + 0x88);
      QtPrivate::RefCount::ref(local_128);
      appCallComing(this,*(undefined4 *)(iVar7 + 0x504),*(undefined4 *)(iVar7 + 0x508),
                    (QString *)&local_1d4,(QString *)&local_128);
LAB_0010bbe6:
      QString::~QString((QString *)&local_128);
LAB_0010bb9c:
      QString::~QString((QString *)&local_1d4);
    }
  }
  else {
    if (iVar7 == 4) {
      local_1d4 = *(RefCount **)(iVar8 + 0x84);
      QtPrivate::RefCount::ref(local_1d4);
      local_128 = *(RefCount **)(*(int *)(this + 0x78) + 0x88);
      QtPrivate::RefCount::ref(local_128);
      slots_phone_callout(this,*(undefined4 *)(iVar8 + 0x504),*(undefined4 *)(iVar8 + 0x508),
                          (QString *)&local_1d4,(QString *)&local_128);
      QString::~QString((QString *)&local_128);
      QString::~QString((QString *)&local_1d4);
      iVar7 = *(int *)(this + 0x78);
      local_1d4 = *(RefCount **)(iVar7 + 0x84);
      QtPrivate::RefCount::ref(local_1d4);
      local_128 = *(RefCount **)(*(int *)(this + 0x78) + 0x88);
      QtPrivate::RefCount::ref(local_128);
      appOutGoing(this,*(undefined4 *)(iVar7 + 0x504),*(undefined4 *)(iVar7 + 0x508),
                  (QString *)&local_1d4,(QString *)&local_128);
      QString::~QString((QString *)&local_128);
      goto LAB_0010bb9c;
    }
    if (iVar7 == 5) {
      slots_phone_call_progress(this);
      iVar7 = *(int *)(this + 0x78);
      local_1d4 = *(RefCount **)(iVar7 + 0x84);
      QtPrivate::RefCount::ref(local_1d4);
      local_128 = *(RefCount **)(*(int *)(this + 0x78) + 0x88);
      QtPrivate::RefCount::ref(local_128);
      appCallprogress(this,*(undefined4 *)(iVar7 + 0x504),*(undefined4 *)(iVar7 + 0x508),&local_1d4,
                      (QString *)&local_128);
      goto LAB_0010bbe6;
    }
    slots_phone_call_idle(this);
    appCallidle(this);
  }
  QList<BtPhoneHistoryRecord>::QList
            ((QList<BtPhoneHistoryRecord> *)&local_128,(QList *)(*(int *)(this + 0x78) + 0x4c0));
  slots_phone_finish_history(this,(QString *)&local_128);
  QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)&local_128);
LAB_0010bc0a:
  if (*(int *)(this + 0x80) != 0) {
    app_helmet_1_status(this,*(int *)(*(int *)(this + 0x7c) + 0x84));
    app_helmet_1_level((int)this);
    app_helmet_2_status(this,*(int *)(*(int *)(this + 0x7c) + 0x88));
    app_helmet_2_level((int)this);
  }
  slots_auto_light(this);
  MCUCOMModule::mcucom_get_pilotlight_and_pop();
  slots_lamp_rcw_warn_state(this,(local_124 >> 8 & 0x3f) >> 4);
  slots_lamp_fcw_warn_state(this,local_124 >> 0xe & 3);
  slots_lamp_bsdl_warn_state(this,(local_124 & 0xf) >> 2);
  slots_lamp_bsdr_warn_state(this,local_124 & 3);
  slots_lamp_fcw_state(this,(uint)local_128 >> 6 & 3);
  slots_lamp_acc_switch_status(this,((uint)local_128 & 0x3f) >> 4);
  slots_lamp_acc_follow_car_dest(this,(uint)local_128 & 3);
  slots_lamp_acc_follow_car_distance(this,local_124 >> 4 & 0xf);
  slots_lamp_autolock_status(this,(uint)(local_184._1_1_ >> 6));
  if (*(BaseDialog **)(this + 0x48) != (BaseDialog *)0x0) {
    BaseDialog::reCreatWarnView(*(BaseDialog **)(this + 0x48));
    BaseDialog::getBaseWidgetTheme(*(BaseDialog **)(this + 0x48),*(int *)(this + 0x198) < 3);
  }
  auto_power_off(this,(uint)local_1d0);
  this[600] = (BaseWidget)0x1;
  QDateTime::~QDateTime(aQStack_1e4);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_1a8);
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)&local_1b4);
  return;
}
