// 功能：由 BaseWidget::qt_metacall（0x18011c）转入，按元方法编号分派调用，支持按信号指针反查编号。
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
    // 自定义按键，转交 sig_CustomKey。
    case 0:
      BaseWidget::sig_CustomKey(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
      break;
    // 自定义设置，转交 sig_CustomSetting。
    case 1:
      BaseWidget::sig_CustomSetting(param_1,*(int *)param_4[1]);
      break;
    // 自定义弹窗，转交 sig_CustomDialog。
    case 2:
      BaseWidget::sig_CustomDialog(param_1);
      break;
    // 弹窗创建完成，转交 sig_dialogCreatefinish。
    case 3:
      BaseWidget::sig_dialogCreatefinish(param_1);
      break;
    // 弹窗初始化完成，转交 sig_dialogInitfinish。
    case 4:
      BaseWidget::sig_dialogInitfinish(param_1);
      break;
    // 蓝牙胎压故障提示，转交 BLE_SIGNAL_TIRE_FAULT_POPUP。
    case 5:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_24,
                 (vector *)param_4[1]);
      BaseWidget::BLE_SIGNAL_TIRE_FAULT_POPUP
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_24);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_24);
      break;
    // 前轮信息，转交 sig_sendFrontWheelInfo。
    case 6:
      BaseWidget::sig_sendFrontWheelInfo
                ((int)param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      break;
    // 后轮信息，转交 sig_sendRearWheelInfo。
    case 7:
      BaseWidget::sig_sendRearWheelInfo
                ((int)param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      break;
    // 传感器编号学习，转交 sig_sendDeviceIdLearn。
    case 8:
      BaseWidget::sig_sendDeviceIdLearn(bVar1,*(bool *)param_4[1]);
      break;
    // 操作失败，转交 sig_operatorFailed。
    case 9:
      BaseWidget::sig_operatorFailed(param_1);
      break;
    // 初始化数据，转交 initData。
    case 10:
      BaseWidget::initData(param_1);
      break;
    // 初始化控件，转交 initWidget。
    case 0xb:
      BaseWidget::initWidget(param_1);
      break;
    // 重新初始化胎压，转交 reinitTire。
    case 0xc:
      BaseWidget::reinitTire(param_1);
      break;
    // 主题切换，转交 slots_theme_chage。
    case 0xd:
      BaseWidget::slots_theme_chage(param_1,*(int *)param_4[1]);
      break;
    // 产测初始化，转交 slots_init_ate。
    case 0xe:
      BaseWidget::slots_init_ate(param_1);
      break;
    // 通过函数指针转发，具体目标待核。
    case 0xf:
      (**(code **)(*(int *)param_1 + 0x60))(param_1,*(undefined4 *)param_4[1]);
      break;
    // 通过函数指针转发，具体目标待核。
    case 0x10:
      (**(code **)(*(int *)param_1 + 0x5c))(param_1,*(undefined4 *)param_4[1]);
      break;
    // 通过函数指针转发，具体目标待核。
    case 0x11:
      (**(code **)(*(int *)param_1 + 0x9c))(param_1,*(undefined4 *)param_4[1]);
      break;
    // 通过函数指针转发，具体目标待核。
    case 0x12:
      uVar2 = (**(code **)(*(int *)param_1 + 0x18))
                        (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    // 上键，转交 app_key_up。
    case 0x13:
      BaseWidget::app_key_up(param_1);
      break;
    // 下键，转交 app_key_down。
    case 0x14:
      BaseWidget::app_key_down(param_1);
      break;
    // 右键，转交 app_key_right。
    case 0x15:
      BaseWidget::app_key_right(param_1);
      break;
    // 左键，转交 app_key_left。
    case 0x16:
      BaseWidget::app_key_left(param_1);
      break;
    // 功能键，转交 app_key_fn。
    case 0x17:
      BaseWidget::app_key_fn();
      break;
    // OTA按键，转交 app_key_ota。
    case 0x18:
      BaseWidget::app_key_ota(param_1);
      break;
    // 960按键，转交 app_key_960。
    case 0x19:
      BaseWidget::app_key_960(param_1);
      break;
    // 长按上键，转交 app_keyUpLong。
    case 0x1a:
      BaseWidget::app_keyUpLong(param_1);
      break;
    // 长按下键，转交 app_keyDoLong。
    case 0x1b:
      BaseWidget::app_keyDoLong(param_1);
      break;
    // 长按确认键，转交 app_keyEnLong。
    case 0x1c:
      BaseWidget::app_keyEnLong(param_1);
      break;
    // 长按返回键，转交 app_keyReLong。
    case 0x1d:
      BaseWidget::app_keyReLong(param_1);
      break;
    // 长按功能键，转交 app_keyFnLong。
    case 0x1e:
      BaseWidget::app_keyFnLong();
      break;
    // 上键长按十秒，转交 app_keyUpLong10s。
    case 0x1f:
      BaseWidget::app_keyUpLong10s();
      break;
    // 下键长按十秒，转交 app_keyDoLong10s。
    case 0x20:
      BaseWidget::app_keyDoLong10s();
      break;
    // 确认键长按十秒，转交 app_keyEnLong10s。
    case 0x21:
      BaseWidget::app_keyEnLong10s(param_1);
      break;
    // 返回键长按十秒，转交 app_keyReLong10s。
    case 0x22:
      BaseWidget::app_keyReLong10s();
      break;
    // 功能键长按十秒，转交 app_keyFnLong10s。
    case 0x23:
      BaseWidget::app_keyFnLong10s();
      break;
    // 关闭960升级，转交 app_close_OTA960。
    case 0x24:
      BaseWidget::app_close_OTA960(param_1);
      break;
    // 显示应用控件，转交 appWidgetShow。
    case 0x25:
      BaseWidget::appWidgetShow(param_1,*(uint *)param_4[1]);
      break;
    // 隐藏应用控件，转交 appWidgetHide。
    case 0x26:
      BaseWidget::appWidgetHide(param_1);
      break;
    // 更新音乐信息，转交 update_music_info。
    case 0x27:
      BaseWidget::update_music_info(param_1,*(BtMusicInfo **)param_4[1]);
      break;
    // 蓝牙音乐播放状态，转交 signal_btMusic_Play_Status。
    case 0x28:
      BaseWidget::signal_btMusic_Play_Status(param_1,*(uchar *)param_4[1]);
      break;
    // 手机电量，转交 app_phone_level。
    case 0x29:
      BaseWidget::app_phone_level(bVar1);
      break;
    // 手机状态，转交 app_phone_status。
    case 0x2a:
      BaseWidget::app_phone_status(param_1,*(uchar *)param_4[1]);
      break;
    // 手机信号，转交 app_phone_signal。
    case 0x2b:
      BaseWidget::app_phone_signal(bVar1);
      break;
    // 来电，转交 appCallComing。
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
    // 通话中，转交 appCallprogress。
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
    // 呼出，转交 appOutGoing。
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
    // 通话空闲，转交 appCallidle。
    case 0x2f:
      BaseWidget::appCallidle(param_1);
      break;
    // 头盔一电量，转交 app_helmet_1_level。
    case 0x30:
      BaseWidget::app_helmet_1_level((int)param_1);
      break;
    // 头盔一状态，转交 app_helmet_1_status。
    case 0x31:
      BaseWidget::app_helmet_1_status(param_1,*(int *)param_4[1]);
      break;
    // 头盔二电量，转交 app_helmet_2_level。
    case 0x32:
      BaseWidget::app_helmet_2_level((int)param_1);
      break;
    // 头盔二状态，转交 app_helmet_2_status。
    case 0x33:
      BaseWidget::app_helmet_2_status(param_1,*(int *)param_4[1]);
      break;
    // 蓝牙前轮数据，转交 FW_getBleTireFront。
    case 0x34:
      BaseWidget::FW_getBleTireFront
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3],*(int *)param_4[4]
                );
      break;
    // 蓝牙后轮数据，转交 RW_getBleTireRear。
    case 0x35:
      BaseWidget::RW_getBleTireRear
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3],*(int *)param_4[4]
                );
      break;
    // 传感器学习状态，转交 bleDeviceIsLearn。
    case 0x36:
      BaseWidget::bleDeviceIsLearn(param_1,*(bool *)param_4[1],*(bool *)param_4[2]);
      break;
    // 刷新蓝牙胎压，转交 refreshBleTirePressure。
    case 0x37:
      BaseWidget::refreshBleTirePressure(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
      break;
    // 刷新蓝牙轮胎温度，转交 refreshBleTireTemperature。
    case 0x38:
      BaseWidget::refreshBleTireTemperature(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
      break;
    // 前轮传感器离线，转交 FW_device_lose。
    case 0x39:
      BaseWidget::FW_device_lose();
      break;
    // 后轮传感器离线，转交 RW_device_lose。
    case 0x3a:
      BaseWidget::RW_device_lose();
      break;
    // 闪烁指示，转交 showBlinkLight。
    case 0x3b:
      BaseWidget::showBlinkLight(param_1);
      break;
    // 4Hz闪烁，转交 show4HzBlinkLight。
    case 0x3c:
      BaseWidget::show4HzBlinkLight(param_1);
      break;
    // 3Hz闪烁，转交 show3HzBlinkLight。
    case 0x3d:
      BaseWidget::show3HzBlinkLight();
      break;
    // 刷新轮胎状态，转交 refreshTireState。
    case 0x3e:
      BaseWidget::refreshTireState(param_1);
      break;
    // 蓝牙弹窗超时，转交 slot_BLEpopupTimeout。
    case 0x3f:
      BaseWidget::slot_BLEpopupTimeout(param_1);
      break;
    // 显示骑行信息，转交 cfmotoRideShow。
    case 0x40:
      BaseWidget::cfmotoRideShow(param_1);
      break;
    // TBox消息，转交 tboxUpMessage。
    case 0x41:
      BaseWidget::tboxUpMessage();
      break;
    // 第二组设置，转交 slots_setItem2_data。
    case 0x42:
      puVar4 = (undefined4 *)param_4[1];
      BaseWidget::slots_setItem2_data(param_1,*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      break;
    // 第三组设置，转交 slots_setItem3_data。
    case 0x43:
      puVar4 = (undefined4 *)param_4[1];
      BaseWidget::slots_setItem3_data(param_1,*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4]);
      break;
    // 第一组主题数据，转交 slots_theme1_data。
    case 0x44:
      puVar4 = (undefined4 *)param_4[1];
      BaseWidget::slots_theme1_data(param_1,*puVar4,puVar4[1],(uint)*(uint3 *)(puVar4 + 2));
      break;
    // 产测逻辑测试，转交 ate_logic_test。
    case 0x45:
      BaseWidget::ate_logic_test(param_1,*(bool *)param_4[1],*(int *)param_4[2]);
      break;
    // 设备注册，转交 slotRegistrationDevice。
    case 0x46:
      BaseWidget::slotRegistrationDevice();
      break;
    // 累计里程，转交 update_odo。
    case 0x47:
      BaseWidget::update_odo(param_1,*(int *)param_4[1]);
      break;
    // 行程一，转交 update_TRIP1。
    case 0x48:
      BaseWidget::update_TRIP1(param_1,*(int *)param_4[1]);
      break;
    // 行程二，转交 update_TRIP2。
    case 0x49:
      BaseWidget::update_TRIP2(param_1,*(int *)param_4[1]);
      break;
    // 累计平均油耗，转交 update_ODO_Average_fuel。
    case 0x4a:
      BaseWidget::update_ODO_Average_fuel(param_1,*(int *)param_4[1]);
      break;
    // 累计平均速度，转交 update_ODO_AVERAGE_SPD。
    case 0x4b:
      BaseWidget::update_ODO_AVERAGE_SPD(param_1,*(int *)param_4[1]);
      break;
    // 累计行驶时间，转交 update_ODO_DRIVE_TIME。
    case 0x4c:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_24,(vector *)param_4[1]);
      BaseWidget::update_ODO_DRIVE_TIME(param_1,(vector<int,std::allocator<int>> *)local_24);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_24);
      break;
    // 行程一平均油耗，转交 update_TRIP1_Average_fuel。
    case 0x4d:
      BaseWidget::update_TRIP1_Average_fuel(param_1,*(int *)param_4[1]);
      break;
    // 行程一平均速度，转交 update_TRIP1_AVERAGE_SPD。
    case 0x4e:
      BaseWidget::update_TRIP1_AVERAGE_SPD(param_1,*(int *)param_4[1]);
      break;
    // 行程一行驶时间，转交 update_TRIP1_DRIVE_TIME。
    case 0x4f:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_24,(vector *)param_4[1]);
      BaseWidget::update_TRIP1_DRIVE_TIME(param_1,(vector<int,std::allocator<int>> *)local_24);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_24);
      break;
    // 行程二平均油耗，转交 update_TRIP2_Average_fuel。
    case 0x50:
      BaseWidget::update_TRIP2_Average_fuel(param_1,*(int *)param_4[1]);
      break;
    // 行程二平均速度，转交 update_TRIP2_AVERAGE_SPD。
    case 0x51:
      BaseWidget::update_TRIP2_AVERAGE_SPD(param_1,*(int *)param_4[1]);
      break;
    // 行程二行驶时间，转交 update_TRIP2_DRIVE_TIME。
    case 0x52:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_24,(vector *)param_4[1]);
      BaseWidget::update_TRIP2_DRIVE_TIME(param_1,(vector<int,std::allocator<int>> *)local_24);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_24);
      break;
    // 可选电压信息，转交 update_Optional_information_voltage。
    case 0x53:
      BaseWidget::update_Optional_information_voltage(param_1,*(int *)param_4[1]);
      break;
    // 可选巡航信息，转交 update_Optional_information_cruis。
    case 0x54:
      BaseWidget::update_Optional_information_cruis(param_1,*(int *)param_4[1]);
      break;
    // 瞬时油耗，转交 update_instantaneous_fuel_2Hz。
    case 0x55:
      BaseWidget::update_instantaneous_fuel_2Hz(param_1,*(int *)param_4[1]);
      break;
    // 缓存转速，转交 update_rpm_data。
    case 0x56:
      BaseWidget::update_rpm_data(param_1,*(int *)param_4[1]);
      break;
    // 刷新转速，转交 refresh_rpm。
    case 0x57:
      BaseWidget::refresh_rpm(param_1);
      break;
    // 按配置换算并刷新车速，转交 refresh_speed。
    case 0x58:
      BaseWidget::refresh_speed(param_1);
      break;
    // 计算阻尼值，转交 get_damping。
    case 0x59:
      uVar3 = BaseWidget::get_damping(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    // 取得转速，转交 get_rpm。
    case 0x5a:
      uVar3 = BaseWidget::get_rpm(param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    // 缓存原始车速，转交 update_speed_data。
    case 0x5b:
      BaseWidget::update_speed_data(param_1,*(int *)param_4[1]);
      break;
    // 水温数据，转交 update_water_temperature_data。
    case 0x5c:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_24,(vector *)param_4[1]);
      BaseWidget::update_water_temperature_data(param_1,(vector<int,std::allocator<int>> *)local_24)
      ;
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_24);
      break;
    // 挡位数据，转交 update_gear_data。
    case 0x5d:
      BaseWidget::update_gear_data(param_1,*(int *)param_4[1]);
      break;
    // 日期时间，转交 update_dateTime。
    case 0x5e:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_24,
                 (vector *)param_4[1]);
      BaseWidget::update_dateTime
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_24);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_24);
      break;
    // 全景摄像头信息，转交 update_360_camera_info。
    case 0x5f:
      BaseWidget::update_360_camera_info(param_1,*(uchar *)param_4[1],*(uchar *)param_4[2]);
      break;
    // 牵引力控制故障，转交 update_TC_flault。
    case 0x60:
      BaseWidget::update_TC_flault(param_1,*(int *)param_4[1]);
      break;
    // 牵引力控制启用状态，转交 update_TC_open_state。
    case 0x61:
      puVar4 = (undefined4 *)param_4[1];
      BaseWidget::update_TC_open_state(param_1,*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      break;
    // 仪表故障图标，转交 update_app_iconId_FaultIPK。
    case 0x62:
      BaseWidget::update_app_iconId_FaultIPK(param_1,*(int *)param_4[1]);
      break;
    // 侧撑状态，转交 update_side_stand。
    case 99:
      BaseWidget::update_side_stand(param_1,*(int *)param_4[1]);
      break;
    // 越野模式显示，转交 update_OFF_ROAD_show。
    case 100:
      BaseWidget::update_OFF_ROAD_show(param_1,*(int *)param_4[1]);
      break;
    // 变速器温度，转交 update_cvt_temp。
    case 0x65:
      BaseWidget::update_cvt_temp(param_1,*(int *)param_4[1]);
      break;
    // ABS关闭提示，转交 ABS_close_show。
    case 0x66:
      BaseWidget::ABS_close_show(param_1);
      break;
    // 燃油数据，转交 update_fuel。
    case 0x67:
      BaseWidget::update_fuel(param_1,*(int *)param_4[1]);
      break;
    // 刷新设置，转交 refreshSetting。
    case 0x68:
      BaseWidget::refreshSetting(param_1);
      break;
    // 指示灯信号，转交 signal_indLight。
    case 0x69:
      puVar4 = (undefined4 *)param_4[1];
      BaseWidget::signal_indLight(param_1,*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      break;
    // 温度更新，转交 update_temperature。
    case 0x6a:
      BaseWidget::update_temperature(param_1,*(int *)param_4[1]);
      break;
    // 读取温度信息，转交 read_temp_info。
    case 0x6b:
      BaseWidget::read_temp_info((int)param_1);
      break;
    // 读取里程单位，转交 read_km_mile_info。
    case 0x6c:
      BaseWidget::read_km_mile_info((int)param_1);
      break;
    // 驾驶模式，转交 slots_driving_mode。
    case 0x6d:
      BaseWidget::slots_driving_mode(param_1,*(int *)param_4[1]);
      break;
    // 骑行模式，转交 slots_drive_mode。
    case 0x6e:
      BaseWidget::slots_drive_mode(param_1,*(int *)param_4[1]);
      break;
    // 电池数据，转交 slots_battery。
    case 0x6f:
      BaseWidget::slots_battery((int)param_1);
      break;
    // 电机温度，转交 slots_motor_temp。
    case 0x70:
      BaseWidget::slots_motor_temp(param_1,*(int *)param_4[1]);
      break;
    // 功率数值，转交 slots_power_num。
    case 0x71:
      BaseWidget::slots_power_num(param_1,*(int *)param_4[1]);
      break;
    // 百分比功率，转交 slots_power_100。
    case 0x72:
      BaseWidget::slots_power_100(param_1,*(int *)param_4[1]);
      break;
    // 动力电池电压，转交 slots_power_batt_vol。
    case 0x73:
      BaseWidget::slots_power_batt_vol(param_1,*(int *)param_4[1]);
      break;
    // 动力电池电流，转交 slots_power_batt_current。
    case 0x74:
      BaseWidget::slots_power_batt_current(param_1,*(int *)param_4[1]);
      break;
    // 充电时间，转交 slots_charging_time。
    case 0x75:
      BaseWidget::slots_charging_time(param_1,*(int *)param_4[1]);
      break;
    // 电池温度，转交 slots_battery_temp。
    case 0x76:
      BaseWidget::slots_battery_temp(param_1,*(int *)param_4[1]);
      break;
    // 平均电耗，转交 slots_average_power_consum。
    case 0x77:
      BaseWidget::slots_average_power_consum(param_1,*(int *)param_4[1]);
      break;
    // 当日平均电耗，转交 slots_day_average_power_consum。
    case 0x78:
      BaseWidget::slots_day_average_power_consum(param_1,*(int *)param_4[1]);
      break;
    // 行程一平均电耗，转交 slots_trip1_average_power_consum。
    case 0x79:
      BaseWidget::slots_trip1_average_power_consum(param_1,*(int *)param_4[1]);
      break;
    // 行程二平均电耗，转交 slots_trip2_average_power_consum。
    case 0x7a:
      BaseWidget::slots_trip2_average_power_consum(param_1,*(int *)param_4[1]);
      break;
    // 瞬时电耗，转交 slots_instant_power_consum。
    case 0x7b:
      BaseWidget::slots_instant_power_consum(param_1,*(int *)param_4[1]);
      break;
    // 充电指示，转交 slots_lamp_changing。
    case 0x7c:
      BaseWidget::slots_lamp_changing(param_1,*(int *)param_4[1]);
      break;
    // 功率限制，转交 slots_power_limiting。
    case 0x7d:
      BaseWidget::slots_power_limiting(param_1,*(int *)param_4[1]);
      break;
    // 动力电池断开，转交 slots_power_battery_cut。
    case 0x7e:
      BaseWidget::slots_power_battery_cut(param_1,*(int *)param_4[1]);
      break;
    // 动力电池故障，转交 slots_power_battery_fault。
    case 0x7f:
      BaseWidget::slots_power_battery_fault(param_1,*(int *)param_4[1]);
      break;
    // 下坡辅助，转交 slots_lamp_downhill。
    case 0x80:
      BaseWidget::slots_lamp_downhill((int)param_1);
      break;
    // 充电连接，转交 slots_lamp_electricity_connect。
    case 0x81:
      BaseWidget::slots_lamp_electricity_connect(param_1,*(int *)param_4[1]);
      break;
    // 制动液位低，转交 slots_lamp_low_brake_fluid。
    case 0x82:
      BaseWidget::slots_lamp_low_brake_fluid(param_1,*(int *)param_4[1]);
      break;
    // 转向助力故障，转交 slots_lamp_eps_fault。
    case 0x83:
      BaseWidget::slots_lamp_eps_fault(param_1,*(int *)param_4[1]);
      break;
    // 机油不足，转交 slots_lamp_low_engline_oil。
    case 0x84:
      BaseWidget::slots_lamp_low_engline_oil(param_1,*(int *)param_4[1]);
      break;
    // 助力，转交 slots_lamp_boosting。
    case 0x85:
      BaseWidget::slots_lamp_boosting(param_1,*(int *)param_4[1]);
      break;
    // 驻车，转交 slots_lamp_parking。
    case 0x86:
      BaseWidget::slots_lamp_parking(param_1,*(int *)param_4[1]);
      break;
    // OPC报警，转交 slots_lamp_OPC_alarm。
    case 0x87:
      BaseWidget::slots_lamp_OPC_alarm(param_1,*(int *)param_4[1]);
      break;
    // 电池故障，转交 slots_lamp_batter_fault。
    case 0x88:
      BaseWidget::slots_lamp_batter_fault(param_1,*(int *)param_4[1]);
      break;
    // 电量不足，转交 slots_lamp_low_charge。
    case 0x89:
      BaseWidget::slots_lamp_low_charge(param_1,*(int *)param_4[1]);
      break;
    // 就绪状态，转交 slots_lamp_ready。
    case 0x8a:
      BaseWidget::slots_lamp_ready(param_1,*(int *)param_4[1]);
      break;
    // 欠压，转交 slots_lamp_low_voltage。
    case 0x8b:
      BaseWidget::slots_lamp_low_voltage(param_1,*(int *)param_4[1]);
      break;
    // 左转向灯，转交 slots_lamp_turn_left。
    case 0x8c:
      BaseWidget::slots_lamp_turn_left(param_1,*(int *)param_4[1]);
      break;
    // 右转向灯，转交 slots_lamp_turn_right。
    case 0x8d:
      BaseWidget::slots_lamp_turn_right(param_1,*(int *)param_4[1]);
      break;
    // 大灯，转交 slots_lamp_big_light。
    case 0x8e:
      BaseWidget::slots_lamp_big_light(param_1,*(int *)param_4[1]);
      break;
    // 示宽灯，转交 slots_lamp_pos_light。
    case 0x8f:
      BaseWidget::slots_lamp_pos_light(param_1,*(int *)param_4[1]);
      break;
    // 发动机故障，转交 slots_lamp_engine_fault。
    case 0x90:
      BaseWidget::slots_lamp_engine_fault(param_1,*(int *)param_4[1]);
      break;
    // ABS故障，转交 slots_lamp_abs_fault。
    case 0x91:
      BaseWidget::slots_lamp_abs_fault(param_1,*(int *)param_4[1]);
      break;
    // 读取功能配置字，转交 slots_get_fun_config_word。
    case 0x92:
      BaseWidget::slots_get_fun_config_word(param_1);
      break;
    // 远光灯，转交 slots_lamp_high_beam。
    case 0x93:
      BaseWidget::slots_lamp_high_beam(param_1,*(int *)param_4[1]);
      break;
    // 自动灯光，转交 slots_lamp_auto_light。
    case 0x94:
      BaseWidget::slots_lamp_auto_light(param_1,*(int *)param_4[1]);
      break;
    // ABS关闭，转交 slots_lamp_abs_off。
    case 0x95:
      BaseWidget::slots_lamp_abs_off(param_1,*(int *)param_4[1]);
      break;
    // 总电量，转交 slots_battery_all。
    case 0x96:
      BaseWidget::slots_battery_all(param_1,*(int *)param_4[1]);
      break;
    // 推行辅助，转交 slots_lamp_promotion_assist。
    case 0x97:
      BaseWidget::slots_lamp_promotion_assist(param_1,*(int *)param_4[1]);
      break;
    // 倒车辅助，转交 slots_lamp_reverse_assist。
    case 0x98:
      BaseWidget::slots_lamp_reverse_assist(param_1,*(int *)param_4[1]);
      break;
    // 巡航指示，转交 slots_lamp_ccs_light。
    case 0x99:
      BaseWidget::slots_lamp_ccs_light(param_1,*(int *)param_4[1]);
      break;
    // 巡航速度，转交 slots_lamp_css_speed。
    case 0x9a:
      BaseWidget::slots_lamp_css_speed(param_1,*(int *)param_4[1]);
      break;
    // MOS故障，转交 slots_lamp_mcu_mos_fault。
    case 0x9b:
      BaseWidget::slots_lamp_mcu_mos_fault(param_1,*(int *)param_4[1]);
      break;
    // MCU驱动，转交 slots_lamp_mcu_driver。
    case 0x9c:
      BaseWidget::slots_lamp_mcu_driver(param_1,*(int *)param_4[1]);
      break;
    // MCU过温，转交 slots_lamp_mcu_over_temperature。
    case 0x9d:
      BaseWidget::slots_lamp_mcu_over_temperature(param_1,*(int *)param_4[1]);
      break;
    // MCU过压，转交 slots_lamp_mcu_over_voltage。
    case 0x9e:
      BaseWidget::slots_lamp_mcu_over_voltage(param_1,*(int *)param_4[1]);
      break;
    // MCU欠压，转交 slots_lamp_mcu_under_voltage。
    case 0x9f:
      BaseWidget::slots_lamp_mcu_under_voltage(param_1,*(int *)param_4[1]);
      break;
    // 电机缺相，转交 slots_lamp_mcu_phase_loss。
    case 0xa0:
      BaseWidget::slots_lamp_mcu_phase_loss(param_1,*(int *)param_4[1]);
      break;
    // 电机位置传感器，转交 slots_lamp_mcu_position_sensor。
    case 0xa1:
      BaseWidget::slots_lamp_mcu_position_sensor(param_1,*(int *)param_4[1]);
      break;
    // 电机堵转，转交 slots_lamp_mcu_stalling。
    case 0xa2:
      BaseWidget::slots_lamp_mcu_stalling(param_1,*(int *)param_4[1]);
      break;
    // 电机过温，转交 slots_lamp_motor_over_temperature。
    case 0xa3:
      BaseWidget::slots_lamp_motor_over_temperature(param_1,*(int *)param_4[1]);
      break;
    // 电机反转，转交 slots_lamp_mcu_turn_around。
    case 0xa4:
      BaseWidget::slots_lamp_mcu_turn_around(param_1,*(int *)param_4[1]);
      break;
    // 电机自学习，转交 slots_lamp_mcu_motor_self_study。
    case 0xa5:
      BaseWidget::slots_lamp_mcu_motor_self_study(param_1,*(int *)param_4[1]);
      break;
    // 控制器过流，转交 slots_lamp_mcu_controller_overcurrent。
    case 0xa6:
      BaseWidget::slots_lamp_mcu_controller_overcurrent(param_1,*(int *)param_4[1]);
      break;
    // 电机超速，转交 slots_lamp_mcu_motor_over_speed。
    case 0xa7:
      BaseWidget::slots_lamp_mcu_motor_over_speed(param_1,*(int *)param_4[1]);
      break;
    // 上电自检，转交 slots_lamp_mcu_poweron_selftest。
    case 0xa8:
      BaseWidget::slots_lamp_mcu_poweron_selftest(param_1,*(int *)param_4[1]);
      break;
    // MCU过温预警，转交 slots_lamp_mcu_over_temperature_warn。
    case 0xa9:
      BaseWidget::slots_lamp_mcu_over_temperature_warn(param_1,*(int *)param_4[1]);
      break;
    // 电机过温预警，转交 slots_lamp_motor_over_temperature_warn。
    case 0xaa:
      BaseWidget::slots_lamp_motor_over_temperature_warn(param_1,*(int *)param_4[1]);
      break;
    // MCU欠压预警，转交 slots_lamp_mcu_mcu_under_voltage_warn。
    case 0xab:
      BaseWidget::slots_lamp_mcu_mcu_under_voltage_warn(param_1,*(int *)param_4[1]);
      break;
    // 蓝牙钥匙，转交 slots_lamp_bluetooth_key。
    case 0xac:
      BaseWidget::slots_lamp_bluetooth_key(param_1,*(int *)param_4[1]);
      break;
    // 盲区监测状态，转交 slots_lamp_bsd_state。
    case 0xad:
      BaseWidget::slots_lamp_bsd_state(param_1,*(int *)param_4[1]);
      break;
    // 后碰撞预警状态，转交 slots_lamp_rcw_state。
    case 0xae:
      BaseWidget::slots_lamp_rcw_state(param_1,*(int *)param_4[1]);
      break;
    // 来电，转交 slots_phone_callcomming。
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
    // 呼出，转交 slots_phone_callout。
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
    // 通话记录完成，转交 slots_phone_finish_history。
    case 0xb1:
      QList<BtPhoneHistoryRecord>::QList
                ((QList<BtPhoneHistoryRecord> *)local_24,(QList *)param_4[1]);
      BaseWidget::slots_phone_finish_history(param_1,(QList<BtPhoneHistoryRecord> *)local_24);
      QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)local_24);
      break;
    // 通话中，转交 slots_phone_call_progress。
    case 0xb2:
      BaseWidget::slots_phone_call_progress(param_1);
      break;
    // 通话空闲，转交 slots_phone_call_idle。
    case 0xb3:
      BaseWidget::slots_phone_call_idle(param_1);
      break;
    // 返回键，转交 slots_button_clicked_back。
    case 0xb4:
      BaseWidget::slots_button_clicked_back(param_1);
      break;
    // 天气报告，转交 slots_weather_report。
    case 0xb5:
      BaseWidget::slots_weather_report(param_1,*(int *)param_4[1]);
      break;
    // 密码界面，转交 slots_password_ui。
    case 0xb6:
      BaseWidget::slots_password_ui(param_1,*(int *)param_4[1]);
      break;
    // 无线控制指示，转交 slots_lamp_wificontrol。
    case 0xb7:
      BaseWidget::slots_lamp_wificontrol
                (param_1,(string *)param_4[1],(string *)param_4[2],*(bool *)param_4[3]);
      break;
    // 刷新无线指示，转交 refrash_lamp_wificontrol。
    case 0xb8:
      BaseWidget::refrash_lamp_wificontrol(param_1,*(bool *)param_4[1],*(int *)param_4[2]);
      break;
    // 无线超时，转交 slots_wifi_timeout。
    case 0xb9:
      BaseWidget::slots_wifi_timeout(param_1);
      break;
    // 增加音量，转交 slots_addSound。
    case 0xba:
      BaseWidget::slots_addSound(param_1);
      break;
    // 降低音量，转交 slots_cutSound。
    case 0xbb:
      BaseWidget::slots_cutSound(param_1);
      break;
    // 静音，转交 slots_muteSound。
    case 0xbc:
      BaseWidget::slots_muteSound(param_1);
      break;
    // 长按上键，转交 slots_keyUpLong。
    case 0xbd:
      BaseWidget::slots_keyUpLong(param_1);
      break;
    // 长按下键，转交 slots_keyDownLong。
    case 0xbe:
      BaseWidget::slots_keyDownLong(param_1);
      break;
    // 上键长按一秒，转交 button_long_click_up_1s。
    case 0xbf:
      BaseWidget::button_long_click_up_1s();
      break;
    // 下键长按一秒，转交 button_long_click_down_1s。
    case 0xc0:
      BaseWidget::button_long_click_down_1s();
      break;
    // 自动关机，转交 auto_power_off。
    case 0xc1:
      BaseWidget::auto_power_off(param_1,*(int *)param_4[1]);
      break;
    // 查询车型，转交 slots_get_bike_type。
    case 0xc2:
      BaseWidget::slots_get_bike_type((int)param_1);
      break;
    // 自动灯光，转交 slots_auto_light。
    case 0xc3:
      BaseWidget::slots_auto_light(param_1);
      break;
    // 锁具异常，转交 slots_lock_error。
    case 0xc4:
      BaseWidget::slots_lock_error(param_1,*(int *)param_4[1]);
      break;
    // 转动车把提示，转交 slots_lock_turn_handle。
    case 0xc5:
      BaseWidget::slots_lock_turn_handle(param_1,*(int *)param_4[1]);
      break;
    // 上电锁状态，转交 slots_lock_power_on。
    case 0xc6:
      BaseWidget::slots_lock_power_on(param_1,*(int *)param_4[1]);
      break;
    // 充电功率，转交 slots_charge_power。
    case 199:
      BaseWidget::slots_charge_power(param_1,*(int *)param_4[1]);
      break;
    // 锁具超时，转交 slots_lock_timeout。
    case 200:
      BaseWidget::slots_lock_timeout(param_1);
      break;
    // 蓝牙配对请求，转交 slots_bluetooth_pairing_request。
    case 0xc9:
      BaseWidget::slots_bluetooth_pairing_request(param_1,*(bool *)param_4[1]);
      break;
    // 后碰撞告警，转交 slots_lamp_rcw_warn_state。
    case 0xca:
      BaseWidget::slots_lamp_rcw_warn_state(param_1,*(int *)param_4[1]);
      break;
    // 前碰撞状态，转交 slots_lamp_fcw_state。
    case 0xcb:
      BaseWidget::slots_lamp_fcw_state(param_1,*(int *)param_4[1]);
      break;
    // 左盲区告警，转交 slots_lamp_bsdl_warn_state。
    case 0xcc:
      BaseWidget::slots_lamp_bsdl_warn_state(param_1,*(int *)param_4[1]);
      break;
    // 右盲区告警，转交 slots_lamp_bsdr_warn_state。
    case 0xcd:
      BaseWidget::slots_lamp_bsdr_warn_state(param_1,*(int *)param_4[1]);
      break;
    // 前碰撞告警，转交 slots_lamp_fcw_warn_state。
    case 0xce:
      BaseWidget::slots_lamp_fcw_warn_state(param_1,*(int *)param_4[1]);
      break;
    // 检查告警界面，转交 checkWarnView。
    case 0xcf:
      BaseWidget::checkWarnView(param_1);
      break;
    // ACC开关，转交 slots_lamp_acc_switch_status。
    case 0xd0:
      BaseWidget::slots_lamp_acc_switch_status(param_1,*(int *)param_4[1]);
      break;
    // ACC功能状态，转交 slots_lamp_acc_function_status。
    case 0xd1:
      BaseWidget::slots_lamp_acc_function_status(param_1,*(int *)param_4[1]);
      break;
    // 跟车目标，转交 slots_lamp_acc_follow_car_dest。
    case 0xd2:
      BaseWidget::slots_lamp_acc_follow_car_dest(param_1,*(int *)param_4[1]);
      break;
    // ACC目标速度，转交 slots_lamp_acc_dest_speed。
    case 0xd3:
      BaseWidget::slots_lamp_acc_dest_speed(param_1,*(int *)param_4[1]);
      break;
    // 跟车距离，转交 slots_lamp_acc_follow_car_distance。
    case 0xd4:
      BaseWidget::slots_lamp_acc_follow_car_distance(param_1,*(int *)param_4[1]);
      break;
    // 胎压告警，转交 slots_lamp_tire_pressure_warn。
    case 0xd5:
      BaseWidget::slots_lamp_tire_pressure_warn(param_1,*(int *)param_4[1]);
      break;
    // 自动上锁状态，转交 slots_lamp_autolock_status。
    case 0xd6:
      BaseWidget::slots_lamp_autolock_status(param_1,*(int *)param_4[1]);
      break;
    // 第三组设置更新，转交 slot_setItem3_updata。
    case 0xd7:
      puVar4 = (undefined4 *)param_4[1];
      BaseWidget::slot_setItem3_updata(param_1,*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4]);
      break;
    // 系统故障，转交 slots_lamp_systemFault。
    case 0xd8:
      BaseWidget::slots_lamp_systemFault(param_1,*(int *)param_4[1]);
      break;
    // 设置自定义按键，转交 CustomKeyFunctionSet。
    case 0xd9:
      BaseWidget::CustomKeyFunctionSet(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
      break;
    // 胎压数据，转交 update_tire_pressure_data。
    case 0xda:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_24,(vector *)param_4[1]);
      BaseWidget::update_tire_pressure_data(param_1,(vector<int,std::allocator<int>> *)local_24);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_24);
      break;
    // 轮胎温度，转交 update_tire_temp_data。
    case 0xdb:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_24,(vector *)param_4[1]);
      BaseWidget::update_tire_temp_data(param_1,(vector<int,std::allocator<int>> *)local_24);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_24);
      break;
    // 胎压学习状态，转交 update_tire_isLearn。
    case 0xdc:
      std::vector<int,std::allocator<int>>::vector
                ((vector<int,std::allocator<int>> *)local_24,(vector *)param_4[1]);
      BaseWidget::update_tire_isLearn(param_1,(vector<int,std::allocator<int>> *)local_24);
      std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                ((_Vector_base<int,std::allocator<int>> *)local_24);
      break;
    // 轮胎告警，转交 update_tire_warn。
    case 0xdd:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_24,
                 (vector *)param_4[1]);
      BaseWidget::update_tire_warn
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)local_24);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_24);
      break;
    // 查询轮胎学习状态，转交 getPropertyTireisLearn。
    case 0xde:
      uVar2 = BaseWidget::getPropertyTireisLearn(param_1,*(bool *)param_4[1]);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    // 写入轮胎学习属性，转交 setPropertyTireisLearn。
    case 0xdf:
      uVar2 = BaseWidget::setPropertyTireisLearn(param_1,*(bool *)param_4[1],*(bool *)param_4[2]);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    // 延时检查学习状态，转交 slot_delayCheckisLearn。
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
