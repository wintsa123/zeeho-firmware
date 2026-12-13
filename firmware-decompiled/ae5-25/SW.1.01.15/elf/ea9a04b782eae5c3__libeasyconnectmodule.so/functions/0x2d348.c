// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：untaked
// 地址：0x2d348
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::ScreenTransferProgramCbk::untaked() */

void __thiscall
EasyConnectModuleImpl::ScreenTransferProgramCbk::untaked(ScreenTransferProgramCbk *this)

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
  local_28[4] = -0x77;
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_1c = "virtual void EasyConnectModuleImpl::ScreenTransferProgramCbk::untaked()";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"untaked");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x89);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_2c);
  if (*(ECIntegration **)(*(int *)(this + 4) + 0xb0) == (ECIntegration *)0x0) {
    local_28[0] = '\x01';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    local_28[4] = -0x73;
    local_28[5] = '\0';
    local_28[6] = '\0';
    local_28[7] = '\0';
    local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_1c = "virtual void EasyConnectModuleImpl::ScreenTransferProgramCbk::untaked()";
    local_18 = "default";
    QMessageLogger::debug
              (local_28,"[QT][EasyConnectModule][warning]: pECImpl.pEcInstance is NULL,LINE:%d\n");
  }
  else {
    easyconnect_service::ECIntegration::startMirror(*(ECIntegration **)(*(int *)(this + 4) + 0xb0));
  }
  pEVar2 = *(EasyConnectModuleImpl **)(this + 4);
  FUN_0002b7fc(local_28,"MainScreen");
  curResoureStateSetting(pEVar2,local_28,2);
  std::__cxx11::string::_M_dispose();
  unsetVideoSrc(*(EasyConnectModuleImpl **)(this + 4));
  return;
}
