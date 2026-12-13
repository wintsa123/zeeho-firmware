// 功能：EasyConnectModuleImpl：隐藏 EasyConnect。
// 名称：hideEasyConnect
// 地址：0x2ca44
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::hideEasyConnect() */

undefined4 __thiscall EasyConnectModuleImpl::hideEasyConnect(EasyConnectModuleImpl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x30a;
  local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_18 = "int EasyConnectModuleImpl::hideEasyConnect()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hideEasyConnect");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x30a);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  if (*(ECIntegration **)(this + 0xb0) != (ECIntegration *)0x0) {
    easyconnect_service::ECIntegration::stopMirror(*(ECIntegration **)(this + 0xb0));
  }
  return 0;
}
