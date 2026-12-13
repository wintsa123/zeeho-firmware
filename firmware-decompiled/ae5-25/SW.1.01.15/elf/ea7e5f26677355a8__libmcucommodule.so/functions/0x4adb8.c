// 功能：功能未能确认；可见对 mcucom_signal_RspABS、QMessageLogger::debug 的调用。
// 名称：mcucom_rx_RspABS
// 地址：0x4adb8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_RspABS(int) */

void __thiscall MCUCOMModule::mcucom_rx_RspABS(MCUCOMModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(this + 0x128) != param_1) {
    *(int *)(this + 0x128) = param_1;
    mcucom_signal_RspABS(this,param_1);
    local_24 = 1;
    uStack_20 = 0xd51;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_RspABS(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"carSettings.ABS = ");
    QDebug::operator<<(pQVar1,*(int *)(this + 0x128));
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
