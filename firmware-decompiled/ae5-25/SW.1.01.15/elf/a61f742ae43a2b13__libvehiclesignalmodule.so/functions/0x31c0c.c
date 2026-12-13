// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：demo_state_logcb
// 地址：0x31c0c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::demo_state_logcb(int, char*) */

undefined4 logctrl::demo_state_logcb(int param_1,char *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 != -0x40e) {
    local_24 = 1;
    uStack_20 = 0x33;
    local_1c = "logctrl/logctrl.cpp";
    local_18 = "static int32_t logctrl::demo_state_logcb(int32_t, char*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[logctrl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"message=");
    QDebug::operator<<(pQVar1,param_2);
    QDebug::~QDebug(aQStack_28);
  }
  return 0;
}
