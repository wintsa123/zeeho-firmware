// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slots_startOta
// 地址：0x18558
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_startOta(int) */

void __thiscall OTAModule::slots_startOta(OTAModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xed;
  local_1c = "otamodule.cpp";
  local_18 = "void OTAModule::slots_startOta(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_startOta");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  if (param_1 == 1) {
    signal_setOtaState(this,1);
    signal_stopMirror(this);
    signal_exitEcActivity(this,6);
  }
  signal_startPhoneAppOta(this,param_1);
  return;
}
