// 功能：功能未能确认；可见对 MCUCOM_SIGNAL_TIME_FORMAT、QMessageLogger::debug 的调用。
// 名称：mcucom_rx_timeFormat
// 地址：0x52280
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_timeFormat(int, int) */

void __thiscall MCUCOMModule::mcucom_rx_timeFormat(MCUCOMModule *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(this + 0x148) != param_2) {
    *(int *)(this + 0x148) = param_2;
    MCUCOM_SIGNAL_TIME_FORMAT(this,param_2);
    local_24 = 1;
    uStack_20 = 0x139f;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_timeFormat(int, int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"carSettings.timeFormat = ");
    QDebug::operator<<(pQVar1,*(int *)(this + 0x148));
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
