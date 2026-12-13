// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：internalEasyConnectHide
// 地址：0x2e1bc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::internalEasyConnectHide(int) */

undefined4 __thiscall
EasyConnectModuleImpl::internalEasyConnectHide(EasyConnectModuleImpl *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x413;
  local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_18 = "int EasyConnectModuleImpl::internalEasyConnectHide(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"internalEasyConnectHide");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x413);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  if ((param_1 == 2) || (param_1 == 6)) {
    ruleTriggerActivity(this,0,param_1);
  }
  return 0;
}
