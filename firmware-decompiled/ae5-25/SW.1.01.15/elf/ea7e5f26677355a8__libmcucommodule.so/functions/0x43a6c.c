// 功能：处理四类骑行记录状态，状态 0 按类型更新 +0x270 起的缓存，状态 1 请求记录，状态 2 和 3 转发记录通知。
// 名称：mcucom_rx_ride_info_status_handle
// 地址：0x43a6c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_ride_info_status_handle(RIDE_INFO_TYPE, unsigned char) */

undefined4 __thiscall
MCUCOMModule::mcucom_rx_ride_info_status_handle(MCUCOMModule *this,int param_2,int param_3)

{
  MCUCOMModule MVar1;
  QDebug *pQVar2;
  uchar local_34;
  byte bStack_33;
  QDebug aQStack_30 [4];
  int local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x234;
  local_24 = "mcucommodule.cpp";
  local_20 = "int MCUCOMModule::mcucom_rx_ride_info_status_handle(RIDE_INFO_TYPE, uint8_t)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RIDE_INFO_TYPE");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"state");
  QDebug::operator<<(pQVar2,param_3);
  QDebug::~QDebug(aQStack_30);
  _local_34 = 0x338;
  if (param_3 == 0) {
    local_2c = 1;
    local_28 = 0x238;
    local_24 = "mcucommodule.cpp";
    local_20 = "int MCUCOMModule::mcucom_rx_ride_info_status_handle(RIDE_INFO_TYPE, uint8_t)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    QDebug::operator<<(pQVar2,"state is null");
  }
  else {
    MVar1 = SUB41(param_3,0);
    switch(param_2) {
    case 1:
      this[0x270] = MVar1;
      _local_34 = 0x338;
      break;
    case 2:
      this[0x271] = MVar1;
      _local_34 = 0x438;
      break;
    case 3:
      this[0x272] = MVar1;
      _local_34 = 0x538;
      break;
    case 4:
      local_2c = 1;
      local_28 = 0x250;
      local_24 = "mcucommodule.cpp";
      local_20 = "int MCUCOMModule::mcucom_rx_ride_info_status_handle(RIDE_INFO_TYPE, uint8_t)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)
               QDebug::operator<<(pQVar2,"state is RECENT_12MONTH_RIDE_INFO_VALID_MONTH,state");
      QDebug::operator<<(pQVar2,param_3);
      QDebug::~QDebug(aQStack_30);
      this[0x273] = MVar1;
      return 0;
    default:
      local_2c = 1;
      local_28 = 0x255;
      local_24 = "mcucommodule.cpp";
      local_20 = "int MCUCOMModule::mcucom_rx_ride_info_status_handle(RIDE_INFO_TYPE, uint8_t)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"unspport this ride_info_type");
      QDebug::operator<<(pQVar2,param_2);
      goto LAB_00043ce4;
    }
    if (param_3 == 1) {
      local_28 = 0x25b;
      local_24 = "mcucommodule.cpp";
      local_20 = "int MCUCOMModule::mcucom_rx_ride_info_status_handle(RIDE_INFO_TYPE, uint8_t)";
      local_1c = "default";
      local_2c = param_3;
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      QDebug::operator<<(pQVar2,"state is RIDE_INFO_STATE_SUCCESS");
      QDebug::~QDebug(aQStack_30);
      send_ride_info_record_req(this,&local_34,2);
      return 0;
    }
    // 无数据与超时分支都发出记录通知，具体原因见各分支日志。
    if (param_3 == 2) {
      MCU_SIGNAL_RIDE_INFO_RECORD(this,(uint)bStack_33,2);
      local_2c = 1;
      local_28 = 0x25f;
      local_24 = "mcucommodule.cpp";
      local_20 = "int MCUCOMModule::mcucom_rx_ride_info_status_handle(RIDE_INFO_TYPE, uint8_t)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      QDebug::operator<<(pQVar2,"state is RIDE_INFO_STATE_NODATE");
    }
    else {
      if (param_3 != 3) {
        return 0;
      }
      MCU_SIGNAL_RIDE_INFO_RECORD(this,(uint)bStack_33,2);
      local_2c = 1;
      local_28 = 0x262;
      local_24 = "mcucommodule.cpp";
      local_20 = "int MCUCOMModule::mcucom_rx_ride_info_status_handle(RIDE_INFO_TYPE, uint8_t)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      QDebug::operator<<(pQVar2,"state is RIDE_INFO_STATE_TIMEOUT");
    }
  }
LAB_00043ce4:
  QDebug::~QDebug(aQStack_30);
  return 0;
}
