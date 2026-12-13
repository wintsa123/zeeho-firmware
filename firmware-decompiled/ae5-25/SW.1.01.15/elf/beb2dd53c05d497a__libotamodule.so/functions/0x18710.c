// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slots_transferDataProgress
// 地址：0x18710
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_transferDataProgress(int) */

void __thiscall OTAModule::slots_transferDataProgress(OTAModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x10c;
  local_1c = "otamodule.cpp";
  local_18 = "void OTAModule::slots_transferDataProgress(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_transferDataProgress");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  signal_transferDataProgress(this,param_1);
  return;
}
