// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slot_deletePairedDevice
// 地址：0x1563c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::slot_deletePairedDevice() */

void __thiscall WifiDevice::slot_deletePairedDevice(WifiDevice *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x191;
  local_1c = "../Menu/MenuSet/connection/wifidevice.cpp";
  local_18 = "void WifiDevice::slot_deletePairedDevice()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_deletePairedDevice");
  QDebug::operator<<(pQVar1,0x191);
  QDebug::~QDebug(aQStack_28);
  WifiControl::remove_all_save_wifi_info();
  local_24 = 1;
  uStack_20 = 0x193;
  local_1c = "../Menu/MenuSet/connection/wifidevice.cpp";
  local_18 = "void WifiDevice::slot_deletePairedDevice()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_deletePairedDevice");
  QDebug::operator<<(pQVar1,0x193);
  QDebug::~QDebug(aQStack_28);
  QTimer::singleShot(1000,(QObject *)this,"1slot_ClearDevice()");
  return;
}
