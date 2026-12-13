// 功能：功能未能确认；可见对 MCUCOM_SIGNAL_ONLINE_TIME_SWITCH、QMessageLogger::debug 的调用。
// 名称：mcucom_rx_online_time_switch_handle
// 地址：0x524fc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_online_time_switch_handle(int) */

void __thiscall MCUCOMModule::mcucom_rx_online_time_switch_handle(MCUCOMModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(this + 0xac) != param_1) {
    *(int *)(this + 0xac) = param_1;
    MCUCOM_SIGNAL_ONLINE_TIME_SWITCH(this,param_1);
    local_24 = 1;
    uStack_20 = 0x13bd;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_online_time_switch_handle(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rxdata.online_time_switch = ");
    QDebug::operator<<(pQVar1,*(int *)(this + 0xac));
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
