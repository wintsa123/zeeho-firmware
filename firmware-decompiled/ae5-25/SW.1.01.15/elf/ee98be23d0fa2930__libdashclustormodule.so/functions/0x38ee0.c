// 功能：功能未能确认；可见对 api_btphone_AcceptCall、api_btphone_RejectCall 的调用。
// 名称：bt936CallBackCallingProcess
// 地址：0x38ee0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::bt936CallBackCallingProcess(int) */

void __thiscall Api_BtPhone::bt936CallBackCallingProcess(Api_BtPhone *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 == 1) {
    api_btphone_AcceptCall(this);
  }
  else if (param_1 == 0) {
    api_btphone_RejectCall(this);
  }
  else {
    local_24 = 1;
    uStack_20 = 0x7d5;
    local_1c = "dashclustor_btPhone/api_btphone.cpp";
    local_18 = "void Api_BtPhone::bt936CallBackCallingProcess(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT] [apiBtphone]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"bt936CallBackCallingProcess");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"unknown call status:");
    QDebug::operator<<(pQVar1,param_1);
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
