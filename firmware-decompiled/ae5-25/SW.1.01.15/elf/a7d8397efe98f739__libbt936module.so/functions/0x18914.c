// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：responseEnableStatus
// 地址：0x18914
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::responseEnableStatus(int) */

void __thiscall BT936Module::responseEnableStatus(BT936Module *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x11c;
  local_1c = "bt936module.cpp";
  local_18 = "void BT936Module::responseEnableStatus(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x11c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseEnableStatus:");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  bt936CallBackEnableStatus(this,param_1);
  return;
}
