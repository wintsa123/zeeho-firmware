// 功能：CmdSocketClient：检查 OtaVerifyRequirements。
// 名称：checkOtaVerifyRequirements
// 地址：0x4af90
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::checkOtaVerifyRequirements() */

undefined4 apis::socket_l::CmdSocketClient::checkOtaVerifyRequirements(void)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_6c [4];
  QDebug aQStack_68 [2];
  char local_66;
  uint local_58 [2];
  char *local_50;
  char *local_4c;
  char *local_48;
  QDebug aQStack_44 [4];
  byte local_40;
  int local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xd5;
  local_24 = "socket/cmdsocketclient.cpp";
  local_20 = "int apis::socket_l::CmdSocketClient::checkOtaVerifyRequirements()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"checkOtaVerifyRequirements===");
  QDebug::~QDebug(aQStack_44);
  MCUCOMModule::mcucom_get_vehicle_info2();
  local_58[0] = (uint)local_40;
  if (local_58[0] == 1) {
    MCUCOMModule::mcucom_get_vehicle_info1();
    if (local_2c < 0xb) {
      MCUCOMModule::mcucom_get_power_battery();
      if ((byte)(local_66 - 0x14U) < 0xeb) {
        uVar2 = 1;
      }
      else {
        local_58[1] = 0xe8;
        local_50 = "socket/cmdsocketclient.cpp";
        local_4c = "int apis::socket_l::CmdSocketClient::checkOtaVerifyRequirements()";
        local_48 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_6c,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe8);
        QDebug::operator<<(pQVar1,"electricity_all < 20 !!!");
        QDebug::~QDebug(aQStack_6c);
        uVar2 = 7;
      }
    }
    else {
      local_58[1] = 0xe1;
      local_50 = "socket/cmdsocketclient.cpp";
      local_4c = "int apis::socket_l::CmdSocketClient::checkOtaVerifyRequirements()";
      local_48 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_68,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe1);
      QDebug::operator<<(pQVar1,"car have speed !!!");
      QDebug::~QDebug(aQStack_68);
      uVar2 = 6;
    }
  }
  else {
    local_2c = 1;
    uStack_28 = 0xda;
    local_24 = "socket/cmdsocketclient.cpp";
    local_20 = "int apis::socket_l::CmdSocketClient::checkOtaVerifyRequirements()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_58,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xda);
    QDebug::operator<<(pQVar1,"car not in Park!!!");
    QDebug::~QDebug((QDebug *)local_58);
    uVar2 = 5;
  }
  return uVar2;
}
