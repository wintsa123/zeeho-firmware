// 功能：Wi-Fi 连接测试槽：用 "liule"/"12345678"/"cfmoto"/"WELCCOME!" 等凭据调用 WifiControl::staConnect 尝试连接，失败时停止定时器并断开。
// 名称：slot_testConnect
// 地址：0x156238
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::slot_testConnect() */

void __thiscall WifiDevice::slot_testConnect(WifiDevice *this)

{
  QDebug *pQVar1;
  string *psVar2;
  undefined4 uVar3;
  undefined1 auStack_60 [24];
  QDebug aQStack_48 [24];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x130;
  local_28 = "../Menu/MenuSet/connection/wifidevice.cpp";
  local_24 = "void WifiDevice::slot_testConnect()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_48,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_testConnect");
  QDebug::operator<<(pQVar1,0x130);
  QDebug::~QDebug(aQStack_48);
  if (DAT_02136bb4 == 0) {
    uVar3 = *(undefined4 *)(this + 0xbc);
    FUN_00155af2(auStack_60,&DAT_001a35da);
    FUN_00155af2(aQStack_48,"liule");
    FUN_00155af2(&local_30,"12345678");
    WifiControl::staConnect(uVar3,auStack_60,aQStack_48,&local_30,2);
LAB_0015633a:
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  else {
    if (DAT_02136bb4 != 1) {
      if (DAT_02136bb4 != 2) {
        QTimer::stop();
        DAT_02136bb4 = -1;
        goto LAB_001562f4;
      }
      uVar3 = *(undefined4 *)(this + 0xbc);
      FUN_00155af2(auStack_60,&DAT_001a35da);
      FUN_00155af2(aQStack_48,"cfmoto");
      FUN_00155af2(&local_30,"WELCCOME!");
      WifiControl::staConnect(uVar3,auStack_60,aQStack_48,&local_30,2);
      goto LAB_0015633a;
    }
    psVar2 = *(string **)(this + 0xbc);
    FUN_00155af2(&local_30,&DAT_001a35da);
    WifiControl::staDisconnect(psVar2);
  }
  std::__cxx11::string::_M_dispose();
LAB_001562f4:
  DAT_02136bb4 = DAT_02136bb4 + 1;
  return;
}
