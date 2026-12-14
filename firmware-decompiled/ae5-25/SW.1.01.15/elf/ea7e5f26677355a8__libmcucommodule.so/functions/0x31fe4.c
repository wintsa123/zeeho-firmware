// 功能：首次取得 MCU 实例并连接通知，建立 1000 毫秒定时器。已绑定且当前弹窗编号非负时复制记录并重新发出显示通知。
// 名称：bindMcuModule
// 地址：0x31fe4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::bindMcuModule() */

void __thiscall DialogControl::bindMcuModule(DialogControl *this)

{
  QTimer QVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  QTimer *this_00;
  int iVar4;
  Connection aCStack_3e0 [4];
  code *local_3dc;
  int iStack_3d8;
  code *local_3d4;
  int iStack_3d0;
  code *local_3cc;
  int iStack_3c8;
  code *local_3c4;
  int iStack_3c0;
  code *local_3bc;
  int iStack_3b8;
  code *local_3b4;
  int iStack_3b0;
  code *local_3ac;
  int iStack_3a8;
  code *local_3a4;
  int iStack_3a0;
  code *local_39c;
  int iStack_398;
  code *local_394;
  int iStack_390;
  code *local_38c;
  int iStack_388;
  code *local_384;
  int iStack_380;
  code *local_37c;
  int iStack_378;
  code *local_374;
  int iStack_370;
  code *local_36c;
  int iStack_368;
  code *local_364;
  int iStack_360;
  code *local_35c;
  int iStack_358;
  code *local_354;
  int iStack_350;
  code *local_34c;
  int iStack_348;
  code *local_344;
  int iStack_340;
  code *local_33c;
  int iStack_338;
  code *local_334;
  int iStack_330;
  code *local_32c;
  int iStack_328;
  code *local_324;
  int iStack_320;
  code *local_31c;
  int iStack_318;
  code *local_314;
  int iStack_310;
  code *local_30c;
  int iStack_308;
  code *local_304;
  int iStack_300;
  code *local_2fc;
  int iStack_2f8;
  code *local_2f4;
  int iStack_2f0;
  code *local_2ec;
  int iStack_2e8;
  code *local_2e4;
  int iStack_2e0;
  code *local_2dc;
  int iStack_2d8;
  code *local_2d4;
  int iStack_2d0;
  code *local_2cc;
  int iStack_2c8;
  code *local_2c4;
  int iStack_2c0;
  code *local_2bc;
  int iStack_2b8;
  code *local_2b4;
  int iStack_2b0;
  code *local_2ac;
  int iStack_2a8;
  code *local_2a4;
  int iStack_2a0;
  code *local_29c;
  int iStack_298;
  code *local_294;
  int iStack_290;
  code *local_28c;
  int iStack_288;
  code *local_284;
  int iStack_280;
  code *local_27c;
  int iStack_278;
  code *local_274;
  int iStack_270;
  code *local_26c;
  int iStack_268;
  code *local_264;
  int iStack_260;
  code *local_25c;
  int iStack_258;
  code *local_254;
  int iStack_250;
  code *local_24c;
  int iStack_248;
  code *local_244;
  int iStack_240;
  code *local_23c;
  int iStack_238;
  code *local_234;
  int iStack_230;
  code *local_22c;
  int iStack_228;
  code *local_224;
  int iStack_220;
  code *local_21c;
  int iStack_218;
  code *local_214;
  int iStack_210;
  code *local_20c;
  int iStack_208;
  code *local_204;
  int iStack_200;
  code *local_1fc;
  int iStack_1f8;
  code *local_1f4;
  int iStack_1f0;
  code *local_1ec;
  int iStack_1e8;
  code *local_1e4;
  int iStack_1e0;
  code *local_1dc;
  int iStack_1d8;
  code *local_1d4;
  int iStack_1d0;
  code *local_1cc;
  int iStack_1c8;
  code *local_1c4;
  int iStack_1c0;
  code *local_1bc;
  int iStack_1b8;
  code *local_1b4;
  int iStack_1b0;
  code *local_1ac;
  int iStack_1a8;
  code *local_1a4;
  int iStack_1a0;
  code *local_19c;
  int iStack_198;
  code *local_194;
  int iStack_190;
  code *local_18c;
  int iStack_188;
  code *local_184;
  int iStack_180;
  code *local_17c;
  int iStack_178;
  code *local_174;
  int iStack_170;
  code *local_16c;
  int iStack_168;
  code *local_164;
  int iStack_160;
  code *local_15c;
  int iStack_158;
  code *local_154;
  int iStack_150;
  code *local_14c;
  int iStack_148;
  code *local_144;
  int iStack_140;
  code *local_13c;
  int iStack_138;
  code *local_134;
  int iStack_130;
  code *local_12c;
  int iStack_128;
  code *local_124;
  int iStack_120;
  code *local_11c;
  int iStack_118;
  code *local_114;
  int iStack_110;
  code *local_10c;
  int iStack_108;
  code *local_104;
  int iStack_100;
  code *local_fc;
  int iStack_f8;
  code *local_f4;
  int iStack_f0;
  code *local_ec;
  int iStack_e8;
  code *local_e4;
  int iStack_e0;
  code *local_dc;
  int iStack_d8;
  code *local_d4;
  int iStack_d0;
  code *local_cc;
  int iStack_c8;
  code *local_c4;
  int iStack_c0;
  code *local_bc;
  int iStack_b8;
  code *local_b4;
  int iStack_b0;
  code *local_ac;
  int iStack_a8;
  code *local_a4;
  int iStack_a0;
  code *local_9c;
  int iStack_98;
  code *local_94;
  int iStack_90;
  code *local_8c;
  int iStack_88;
  code *local_84;
  int iStack_80;
  code *local_7c;
  int iStack_78;
  code *local_74;
  int iStack_70;
  code *local_6c;
  int iStack_68;
  code *local_64;
  int iStack_60;
  code *local_5c;
  int iStack_58;
  code *local_54;
  int iStack_50;
  code *local_4c;
  int iStack_48;
  code *local_44;
  int local_40;

  iVar4 = *(int *)(this + 0x2c);
  if (iVar4 == 0) {
    uVar2 = MCUCOMModule::getInstance();
    *(undefined4 *)(this + 0x2c) = uVar2;
    local_3dc = MCUCOMModule::MCUCOM_SIGNAL_WEATHER_WARN;
    local_3d4 = slots_weather_warning;
    iStack_3d8 = iVar4;
    iStack_3d0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,uVar2,MCUCOMModule::MCUCOM_SIGNAL_WEATHER_WARN,0,this,
               slots_weather_warning,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    uVar2 = *(undefined4 *)(this + 0x2c);
    local_4c = MCUCOMModule::MCU_SIGNAL_WEATHER_TEXT_WIFI_INFO;
    local_44 = slots_weather_warning_info;
    iStack_48 = iVar4;
    local_40 = iVar4;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[1] = QtPrivate::
                QSlotObject<void(DialogControl::*)(int,int,std::vector<unsigned_char,std::allocator<unsigned_char>>),QtPrivate::List<int,int,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                ::impl;
    puVar3[2] = local_44;
    puVar3[3] = local_40;
    QObject::connectImpl
              ((Connection *)&local_54,uVar2,(Connection *)&local_4c,this,(Connection *)&local_44,
               puVar3,0,0,&MCUCOMModule::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_54);
    local_3cc = MCUCOMModule::mcucom_signal_pop_abs_fault_ui;
    local_3c4 = slots_abs_fault;
    iStack_3c8 = iVar4;
    iStack_3c0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::mcucom_signal_pop_abs_fault_ui,0,this,slots_abs_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_3bc = MCUCOMModule::MCUCOM_SIGNAL_MCU_FAULT;
    local_3b4 = slots_mcu_fault;
    iStack_3b8 = iVar4;
    iStack_3b0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MCU_FAULT,0,this,slots_mcu_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_3ac = MCUCOMModule::MCUCOM_SIGNAL_MOS;
    local_3a4 = slots_mos_fault;
    iStack_3a8 = iVar4;
    iStack_3a0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),MCUCOMModule::MCUCOM_SIGNAL_MOS,
               0,this,slots_mos_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_39c = MCUCOMModule::MCUCOM_SIGNAL_MCU_DRIVER;
    local_394 = slots_mcu_driver_fault;
    iStack_398 = iVar4;
    iStack_390 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MCU_DRIVER,0,this,slots_mcu_driver_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_38c = MCUCOMModule::MCUCOM_SIGNAL_MCU_OVER_TEMPERATURE;
    local_384 = slots_mcu_over_temperature_fault;
    iStack_388 = iVar4;
    iStack_380 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MCU_OVER_TEMPERATURE,0,this,
               slots_mcu_over_temperature_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_37c = MCUCOMModule::MCUCOM_SIGNAL_MCU_OVER_VOLTAGE;
    local_374 = slots_mcu_over_voltage_fault;
    iStack_378 = iVar4;
    iStack_370 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MCU_OVER_VOLTAGE,0,this,slots_mcu_over_voltage_fault,0,0)
    ;
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_36c = MCUCOMModule::MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE;
    local_364 = slots_mcu_under_voltage_fault;
    iStack_368 = iVar4;
    iStack_360 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE,0,this,slots_mcu_under_voltage_fault,0,
               0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_35c = MCUCOMModule::MCUCOM_SIGNAL_MOTOR_PHASE_LOSS;
    local_354 = slots_motor_phase_loss_fault;
    iStack_358 = iVar4;
    iStack_350 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MOTOR_PHASE_LOSS,0,this,slots_motor_phase_loss_fault,0,0)
    ;
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_34c = MCUCOMModule::MCUCOM_SIGNAL_MOTOR_POSITION_SENSOR;
    local_344 = slots_motor_position_sensor_fault;
    iStack_348 = iVar4;
    iStack_340 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MOTOR_POSITION_SENSOR,0,this,
               slots_motor_position_sensor_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_33c = MCUCOMModule::MCUCOM_SIGNAL_MOTOR_STALLING;
    local_334 = slots_motor_stalling_fault;
    iStack_338 = iVar4;
    iStack_330 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MOTOR_STALLING,0,this,slots_motor_stalling_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_32c = MCUCOMModule::MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE;
    local_324 = slots_motor_over_temperature;
    iStack_328 = iVar4;
    iStack_320 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE,0,this,
               slots_motor_over_temperature,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_31c = MCUCOMModule::MCUCOM_SIGNAL_TURN_AROUND;
    local_314 = slots_turn_around_fault;
    iStack_318 = iVar4;
    iStack_310 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_TURN_AROUND,0,this,slots_turn_around_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_30c = MCUCOMModule::MCUCOM_SIGNAL_MOTOR_SELF_STUDY;
    local_304 = slots_mcu_motor_self_study;
    iStack_308 = iVar4;
    iStack_300 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MOTOR_SELF_STUDY,0,this,slots_mcu_motor_self_study,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_2fc = MCUCOMModule::MCUCOM_SIGNAL_CONTROLLER_OVERCURRENT;
    local_2f4 = slots_controller_overcurrent_fault;
    iStack_2f8 = iVar4;
    iStack_2f0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_CONTROLLER_OVERCURRENT,0,this,
               slots_controller_overcurrent_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_2ec = MCUCOMModule::MCUCOM_SIGNAL_MOTOR_OVER_SPEED;
    local_2e4 = slots_motor_over_speed_fault;
    iStack_2e8 = iVar4;
    iStack_2e0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MOTOR_OVER_SPEED,0,this,slots_motor_over_speed_fault,0,0)
    ;
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_2dc = MCUCOMModule::MCUCOM_SIGNAL_POWERON_SELFTEST;
    local_2d4 = slots_poweron_selftest_fault;
    iStack_2d8 = iVar4;
    iStack_2d0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_POWERON_SELFTEST,0,this,slots_poweron_selftest_fault,0,0)
    ;
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_2cc = MCUCOMModule::MCUCOM_SIGNAL_MCU_OVER_TEMPERATURE_WARN;
    local_2c4 = slots_mcu_over_temperature_warn;
    iStack_2c8 = iVar4;
    iStack_2c0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MCU_OVER_TEMPERATURE_WARN,0,this,
               slots_mcu_over_temperature_warn,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_2bc = MCUCOMModule::MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE_WARN;
    local_2b4 = slots_motor_over_temperature_warn;
    iStack_2b8 = iVar4;
    iStack_2b0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE_WARN,0,this,
               slots_motor_over_temperature_warn,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_2ac = MCUCOMModule::MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE_WARN;
    local_2a4 = slots_mcu_under_voltage_warn;
    iStack_2a8 = iVar4;
    iStack_2a0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE_WARN,0,this,
               slots_mcu_under_voltage_warn,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_29c = MCUCOMModule::MCUCOM_SIGNAL_DRIVING_TAKEOVER_REMINDER;
    local_294 = slots_lamp_driving_takeover_remind;
    iStack_298 = iVar4;
    iStack_290 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_DRIVING_TAKEOVER_REMINDER,0,this,
               slots_lamp_driving_takeover_remind,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_28c = MCUCOMModule::MCUCOM_SIGNAL_FCW_SET_FAILURE_POP_UP;
    local_284 = slots_lamp_fcw_set_failure_popup;
    iStack_288 = iVar4;
    iStack_280 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_FCW_SET_FAILURE_POP_UP,0,this,
               slots_lamp_fcw_set_failure_popup,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_27c = MCUCOMModule::MCUCOM_SIGNAL_ACC_FUNCTION_SET_FAILURE_POP_UP;
    local_274 = slots_lamp_acc_function_set_failure_popup;
    iStack_278 = iVar4;
    iStack_270 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_ACC_FUNCTION_SET_FAILURE_POP_UP,0,this,
               slots_lamp_acc_function_set_failure_popup,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_26c = MCUCOMModule::MCUCOM_SIGNAL_ACC_FOLLOW_CAR_DISTANCE_SET_FAILURE_POP_UP;
    local_264 = slots_lamp_acc_follow_car_distance_set_failure_popup;
    iStack_268 = iVar4;
    iStack_260 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_ACC_FOLLOW_CAR_DISTANCE_SET_FAILURE_POP_UP,0,this,
               slots_lamp_acc_follow_car_distance_set_failure_popup,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_25c = MCUCOMModule::MCUCOM_SIGNAL_TC_FAULT;
    local_254 = slots_tc_system_fault;
    iStack_258 = iVar4;
    iStack_250 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_TC_FAULT,0,this,slots_tc_system_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_24c = MCUCOMModule::MCUCOM_SIGNAL_EMS_FAULT;
    local_244 = slots_bms_fault;
    iStack_248 = iVar4;
    iStack_240 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_EMS_FAULT,0,this,slots_bms_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_23c = MCUCOMModule::MCUCOM_SIGNAL_ABS_INVALID;
    local_234 = slots_abs_invalid;
    iStack_238 = iVar4;
    iStack_230 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_ABS_INVALID,0,this,slots_abs_invalid,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_22c = MCUCOMModule::MCUCOM_SIGNAL_BATTERY_LEVEL_LOW;
    local_224 = slots_low_battery_level;
    iStack_228 = iVar4;
    iStack_220 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_BATTERY_LEVEL_LOW,0,this,slots_low_battery_level,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_21c = MCUCOMModule::MCUCOM_SIGNAL_LOW_BEAM;
    local_214 = slots_low_beam_fault;
    iStack_218 = iVar4;
    iStack_210 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_LOW_BEAM,0,this,slots_low_beam_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_20c = MCUCOMModule::MCUCOM_SIGNAL_HIGH_BEAM;
    local_204 = slots_high_beam_fault;
    iStack_208 = iVar4;
    iStack_200 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_HIGH_BEAM,0,this,slots_high_beam_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_1fc = MCUCOMModule::MCUCOM_SIGNAL_LEFT_TRUN_SIGNAL;
    local_1f4 = slots_turn_left_signal_fault;
    iStack_1f8 = iVar4;
    iStack_1f0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_LEFT_TRUN_SIGNAL,0,this,slots_turn_left_signal_fault,0,0)
    ;
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_1ec = MCUCOMModule::MCUCOM_SIGNAL_RIGHT_TRUN_SIGNAL;
    local_1e4 = slots_turn_right_signal_fault;
    iStack_1e8 = iVar4;
    iStack_1e0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_RIGHT_TRUN_SIGNAL,0,this,slots_turn_right_signal_fault,0,
               0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_1dc = MCUCOMModule::MCUCOM_SIGNAL_BRAKE_LIGHT;
    local_1d4 = slots_brake_light_fault;
    iStack_1d8 = iVar4;
    iStack_1d0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_BRAKE_LIGHT,0,this,slots_brake_light_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_1cc = MCUCOMModule::MCUCOM_SIGNAL_POSITION_LIGHT;
    local_1c4 = slots_position_light_fault;
    iStack_1c8 = iVar4;
    iStack_1c0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_POSITION_LIGHT,0,this,slots_position_light_fault,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_1bc = MCUCOMModule::MCUCOM_SIGNAL_FIRST_USE_ACC;
    local_1b4 = slots_first_use_acc;
    iStack_1b8 = iVar4;
    iStack_1b0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_FIRST_USE_ACC,0,this,slots_first_use_acc,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_1ac = MCUCOMModule::MCUCOM_SIGNAL_ACC_RESTRAIN;
    local_1a4 = slots_acc_restrain;
    iStack_1a8 = iVar4;
    iStack_1a0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_ACC_RESTRAIN,0,this,slots_acc_restrain,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_19c = MCUCOMModule::MCUCOM_SIGNAL_SEAT_CUSHION;
    local_194 = slots_seat_open;
    iStack_198 = iVar4;
    iStack_190 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_SEAT_CUSHION,0,this,slots_seat_open,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_18c = MCUCOMModule::MCUCOM_SIGNAL_TC_INVALID;
    local_184 = slots_tcs_invalid;
    iStack_188 = iVar4;
    iStack_180 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_TC_INVALID,0,this,slots_tcs_invalid,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    uVar2 = *(undefined4 *)(this + 0x2c);
    local_4c = MCUCOMModule::MCUCOM_SIGNAL_TIRE_FAULT_POPUP;
    local_44 = slots_tirePressureFault;
    iStack_48 = iVar4;
    local_40 = iVar4;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[1] = QtPrivate::
                QSlotObject<void(DialogControl::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),QtPrivate::List<std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                ::impl;
    puVar3[2] = local_44;
    puVar3[3] = local_40;
    QObject::connectImpl
              ((Connection *)&local_54,uVar2,(Connection *)&local_4c,this,(Connection *)&local_44,
               puVar3,0,0,&MCUCOMModule::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_54);
    local_17c = MCUCOMModule::MCUCOM_SIGNAL_URGENT_RIDE;
    local_174 = slots_power_limit;
    iStack_178 = iVar4;
    iStack_170 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_URGENT_RIDE,0,this,slots_power_limit,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_16c = MCUCOMModule::MCUCOM_SIGNAL_NFC_POP_UP;
    local_164 = slots_nfc_pop_up;
    iStack_168 = iVar4;
    iStack_160 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_NFC_POP_UP,0,this,slots_nfc_pop_up,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_15c = MCUCOMModule::mcucom_signal_pop_Please_pullout_gun;
    local_154 = slots_pull_the_charger_and_power;
    iStack_158 = iVar4;
    iStack_150 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::mcucom_signal_pop_Please_pullout_gun,0,this,
               slots_pull_the_charger_and_power,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_14c = MCUCOMModule::MCUCOM_SIGNAL_PLEASE_STOP_CAR;
    local_144 = slots_park_and_power_off;
    iStack_148 = iVar4;
    iStack_140 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_PLEASE_STOP_CAR,0,this,slots_park_and_power_off,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_13c = MCUCOMModule::MCUCOM_SIGNAL_EDGE_BRACE_NOT_LIFTED_INTO_READY_FAILED;
    local_134 = slots_sidestand_ready_failed;
    iStack_138 = iVar4;
    iStack_130 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_EDGE_BRACE_NOT_LIFTED_INTO_READY_FAILED,0,this,
               slots_sidestand_ready_failed,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_12c = MCUCOMModule::MCUCOM_SIGNAL_RUN_AND_SIT_ON_SEAT_CUSHION;
    local_124 = slots_sit_seat_while_riding;
    iStack_128 = iVar4;
    iStack_120 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_RUN_AND_SIT_ON_SEAT_CUSHION,0,this,
               slots_sit_seat_while_riding,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_11c = MCUCOMModule::MCUCOM_SIGNAL_P_GEAR_ROTARY_SWITCH_INVALID;
    local_114 = slots_p_gear_power;
    iStack_118 = iVar4;
    iStack_110 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_P_GEAR_ROTARY_SWITCH_INVALID,0,this,slots_p_gear_power,0,
               0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_10c = MCUCOMModule::MCUCOM_SIGNAL_LAMP_LOW_VOLTAGE;
    local_104 = slots_low_battery;
    iStack_108 = iVar4;
    iStack_100 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_LAMP_LOW_VOLTAGE,0,this,slots_low_battery,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_fc = MCUCOMModule::MCUCOM_SIGNAL_BATTERY_TEMPERATURE_LOW;
    local_f4 = slots_low_battery_temperature;
    iStack_f8 = iVar4;
    iStack_f0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_BATTERY_TEMPERATURE_LOW,0,this,
               slots_low_battery_temperature,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_ec = MCUCOMModule::mcucom_signal_pop_Please_startKey_run;
    local_e4 = slots_oper_rmn_warn;
    iStack_e8 = iVar4;
    iStack_e0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::mcucom_signal_pop_Please_startKey_run,0,this,slots_oper_rmn_warn,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_dc = MCUCOMModule::MCUCOM_SIGNAL_ENABLE_STEEP_SLOPE_DESCENT;
    local_d4 = slots_slope_descent_vaild;
    iStack_d8 = iVar4;
    iStack_d0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_ENABLE_STEEP_SLOPE_DESCENT,0,this,
               slots_slope_descent_vaild,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_cc = MCUCOMModule::MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_NOT_AVAILABLE;
    local_c4 = slots_slope_descent_disabled;
    iStack_c8 = iVar4;
    iStack_c0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_NOT_AVAILABLE,0,this,
               slots_slope_descent_disabled,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_bc = MCUCOMModule::MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_WEAKENED;
    local_b4 = slots_slope_descent_lost_effectiveness;
    iStack_b8 = iVar4;
    iStack_b0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_WEAKENED,0,this,
               slots_slope_descent_lost_effectiveness,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_ac = MCUCOMModule::mcucom_signal_update_soundEffect_file;
    local_a4 = slots_sound_update;
    iStack_a8 = iVar4;
    iStack_a0 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::mcucom_signal_update_soundEffect_file,0,this,slots_sound_update,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_9c = MCUCOMModule::MCUCOM_SIGNAL_MAINTANCE_EXPIRE;
    local_94 = slots_maintenanceExpire;
    iStack_98 = iVar4;
    iStack_90 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(),void(DialogControl::*)()>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MAINTANCE_EXPIRE,0,this,slots_maintenanceExpire,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_8c = MCUCOMModule::MCUCOM_SIGNAL_MAINTANCE_SOON_EXPIRE;
    local_84 = slots_maintenanceSoonExpire;
    iStack_88 = iVar4;
    iStack_80 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(),void(DialogControl::*)()>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_MAINTANCE_SOON_EXPIRE,0,this,slots_maintenanceSoonExpire,
               0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_7c = MCUCOMModule::MCUCOM_SIGNAL_USE_REVERSE_IN_READY_STATE;
    local_74 = slots_reverse_in_ready;
    iStack_78 = iVar4;
    iStack_70 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_USE_REVERSE_IN_READY_STATE,0,this,slots_reverse_in_ready,
               0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_6c = MCUCOMModule::MCUCOM_SIGNAL_EDGE_BRACE_FALL_BE_CAREFUL;
    local_64 = slots_side_brace_fall_down_be_careful;
    iStack_68 = iVar4;
    iStack_60 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_EDGE_BRACE_FALL_BE_CAREFUL,0,this,
               slots_side_brace_fall_down_be_careful,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    local_5c = MCUCOMModule::MCUCOM_SIGNAL_VEHICLE_ABNORMAL_ALARM;
    local_54 = slots_vehicleAbnormalAlarm;
    iStack_58 = iVar4;
    iStack_50 = iVar4;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_44,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_VEHICLE_ABNORMAL_ALARM,0,this,slots_vehicleAbnormalAlarm,
               0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    uVar2 = *(undefined4 *)(this + 0x2c);
    local_4c = MCUCOMModule::MCU_SIGNAL_GET_RIDE_INFO_POPUP_STATUS;
    local_44 = slots_rideDataGetFailed;
    iStack_48 = iVar4;
    local_40 = iVar4;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[1] = QtPrivate::
                QSlotObject<void(DialogControl::*)(int,int),QtPrivate::List<int,int>,void>::impl;
    puVar3[2] = local_44;
    puVar3[3] = local_40;
    QObject::connectImpl
              (aCStack_3e0,uVar2,(Connection *)&local_4c,this,(Connection *)&local_44,puVar3,0,0,
               &MCUCOMModule::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_3e0);
    this_00 = operator_new(0x18);
    QTimer::QTimer(this_00,(QObject *)this);
    QVar1 = this_00[0x14];
    *(QTimer **)(this + 0x54) = this_00;
    this_00[0x14] = (QTimer)((byte)QVar1 | 1);
    local_40 = 0;
    local_44 = QTimer::timeout;
    puVar3 = operator_new(0xc);
    // 槽对象 +4 保存 0x3f8a0 的 Thumb 指针，+8 保存本对象。
    puVar3[1] = &LAB_0003f8a0_1;
    puVar3[2] = this;
    *puVar3 = 1;
    QObject::connectImpl
              ((Connection *)&local_4c,this_00,(Connection *)&local_44,this,0,puVar3,0,0,
               &QTimer::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_4c);
    // 0x32ea2 把 1000 放入 r1，原导出只显示了定时器指针。
    QTimer::start(*(int *)(this + 0x54));
  }
  else if (-1 < *(int *)(this + 0x18)) {
    DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)&local_44,(DIALOG_INFO *)(this + 0xc));
    signalsShowDialog(this,(DIALOG_INFO *)&local_44);
    QString::~QString((QString *)&local_44);
  }
  return;
}
