// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：taked
// 地址：0x2d050
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::MainAudioTransferProgramCbk::taked() */

void __thiscall
EasyConnectModuleImpl::MainAudioTransferProgramCbk::taked(MainAudioTransferProgramCbk *this)

{
  QDebug *pQVar1;
  EasyConnectModuleImpl *pEVar2;
  QDebug aQStack_2c [4];
  char local_28 [8];
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28[0] = '\x01';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = -0x4b;
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_1c = "virtual void EasyConnectModuleImpl::MainAudioTransferProgramCbk::taked()";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"taked");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb5);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_2c);
  if (*(int *)(*(int *)(this + 4) + 0xb0) == 0) {
    local_28[0] = '\x01';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    local_28[4] = -0x47;
    local_28[5] = '\0';
    local_28[6] = '\0';
    local_28[7] = '\0';
    local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_1c = "virtual void EasyConnectModuleImpl::MainAudioTransferProgramCbk::taked()";
    local_18 = "default";
    QMessageLogger::debug
              (local_28,"[QT][EasyConnectModule][warning]: pECImpl.pEcInstance is NULL,LINE: %d\n");
  }
  pEVar2 = *(EasyConnectModuleImpl **)(this + 4);
  FUN_0002b7fc(local_28,"MainAudio");
  curResoureStateSetting(pEVar2,local_28,0xffffffff);
  std::__cxx11::string::_M_dispose();
  unsetAudioRes();
  return;
}
