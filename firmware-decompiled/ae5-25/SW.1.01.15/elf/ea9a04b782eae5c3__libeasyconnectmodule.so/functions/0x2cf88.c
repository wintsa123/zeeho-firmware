// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：borrowed
// 地址：0x2cf88
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::MainAudioTransferProgramCbk::borrowed() */

void __thiscall
EasyConnectModuleImpl::MainAudioTransferProgramCbk::borrowed(MainAudioTransferProgramCbk *this)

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
  uStack_24 = 0xc1;
  local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_1c = "virtual void EasyConnectModuleImpl::MainAudioTransferProgramCbk::borrowed()";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"borrowed");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xc1);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_2c);
  unduckAudio(*(EasyConnectModuleImpl **)(this + 4));
  pEVar2 = *(EasyConnectModuleImpl **)(this + 4);
  FUN_0002b7fc(&local_28,"MainAudio");
  curResoureStateSetting(pEVar2,&local_28,0xfffffffe);
  std::__cxx11::string::_M_dispose();
  unsetAudioRes();
  return;
}
