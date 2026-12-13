// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：unborrowed
// 地址：0x2cec8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::MainAudioTransferProgramCbk::unborrowed() */

void __thiscall
EasyConnectModuleImpl::MainAudioTransferProgramCbk::unborrowed(MainAudioTransferProgramCbk *this)

{
  QDebug *pQVar1;
  EasyConnectModuleImpl *pEVar2;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  uStack_24 = 200;
  local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_1c = "virtual void EasyConnectModuleImpl::MainAudioTransferProgramCbk::unborrowed()";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"unborrowed");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,200);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_2c);
  setAudioRes(*(EasyConnectModuleImpl **)(this + 4));
  pEVar2 = *(EasyConnectModuleImpl **)(this + 4);
  FUN_0002b7fc(&local_28,"MainAudio");
  curResoureStateSetting(pEVar2,&local_28,1);
  std::__cxx11::string::_M_dispose();
  return;
}
