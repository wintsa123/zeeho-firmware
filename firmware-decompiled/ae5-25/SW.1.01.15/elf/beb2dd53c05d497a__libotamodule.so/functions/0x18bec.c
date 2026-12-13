// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slots_otaWifiDisconnectedState
// 地址：0x18bec
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_otaWifiDisconnectedState() */

void __thiscall OTAModule::slots_otaWifiDisconnectedState(OTAModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x175;
  local_1c = "otamodule.cpp";
  local_18 = "void OTAModule::slots_otaWifiDisconnectedState()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  QDebug::operator<<(pQVar1,"slots_otaWifiDisconnectedState");
  QDebug::~QDebug(aQStack_28);
  signal_otaWifiDisconnectedState(this);
  signal_setOtaState(this,0);
  if (this[0x3c] == (OTAModule)0x0) {
    signal_showScreen(this);
  }
  return;
}
