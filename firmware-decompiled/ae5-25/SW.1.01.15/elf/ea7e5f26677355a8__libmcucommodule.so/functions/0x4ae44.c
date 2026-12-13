// 功能：功能未能确认；可见对 MCUCOM_SIGNAL_CAR_MTC、QMessageLogger::debug 的调用。
// 名称：mcucom_rx_RspMTC
// 地址：0x4ae44
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_RspMTC(int) */

void __thiscall MCUCOMModule::mcucom_rx_RspMTC(MCUCOMModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(int *)(this + 300) = param_1;
  MCUCOM_SIGNAL_CAR_MTC(this,param_1);
  local_24 = 1;
  uStack_20 = 0xd59;
  local_1c = "mcucommodule.cpp";
  local_18 = "void MCUCOMModule::mcucom_rx_RspMTC(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"carSettings.MTC = ");
  QDebug::operator<<(pQVar1,*(int *)(this + 300));
  QDebug::~QDebug(aQStack_28);
  return;
}
