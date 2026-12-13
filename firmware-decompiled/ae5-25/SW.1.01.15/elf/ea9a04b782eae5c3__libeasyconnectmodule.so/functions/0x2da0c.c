// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：internalVppRequest
// 地址：0x2da0c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::internalVppRequest(int, int) */

int __thiscall
EasyConnectModuleImpl::internalVppRequest(EasyConnectModuleImpl *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QDebug aQStack_34 [4];
  char local_30 [8];
  char *local_28;
  char *local_24;
  char *local_20;

  local_30[0] = '\x01';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = -0x6a;
  local_30[5] = '\x03';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_24 = "bool EasyConnectModuleImpl::internalVppRequest(int, int)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"internalVppRequest");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x396);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_34);
  switch(param_2) {
  case 0:
    local_30[0] = '\x01';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = -0x35;
    local_30[5] = '\x03';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 = "bool EasyConnectModuleImpl::internalVppRequest(int, int)";
    local_20 = "default";
    QMessageLogger::debug(local_30,"[QT][EasyConnectModule]action NONE and do nothing");
    return 1;
  case 1:
    FUN_0002b7fc(local_30,"MainScreen");
    iVar2 = curResoureStateGetting(this,local_30);
    std::__cxx11::string::_M_dispose();
    if (iVar2 == 2) {
      return 1;
    }
    iVar2 = (**(code **)(**(int **)(this + 0x9c) + 0x10))();
    if (iVar2 == 0) {
      return 1;
    }
    local_30[0] = '\x01';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = -0x61;
    local_30[5] = '\x03';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 = "bool EasyConnectModuleImpl::internalVppRequest(int, int)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"internalVppRequest");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x39f);
    QDebug::operator<<(pQVar1,"run");
    QDebug::~QDebug(aQStack_34);
    ruleTriggerActivity(this,1);
    setVideoSrc(this);
    FUN_0002b7fc(local_30,"MainScreen");
    curResoureStateSetting(this,local_30,2);
    break;
  case 2:
    FUN_0002b7fc(local_30,"MainScreen");
    iVar2 = curResoureStateGetting(this,local_30);
    std::__cxx11::string::_M_dispose();
    if (0 < iVar2) {
      return 1;
    }
    iVar2 = (**(code **)(**(int **)(this + 0x9c) + 0x18))();
    if (iVar2 == 0) {
      return 1;
    }
    setVideoSrc(this);
    FUN_0002b7fc(local_30,"MainScreen");
    curResoureStateSetting(this,local_30,1);
    break;
  case 3:
    FUN_0002b7fc(local_30,"MainScreen");
    iVar2 = curResoureStateGetting(this,local_30);
    std::__cxx11::string::_M_dispose();
    if (iVar2 != 2) {
      return 1;
    }
    if (*(ECIntegration **)(this + 0xb0) != (ECIntegration *)0x0) {
      easyconnect_service::ECIntegration::stopMirror(*(ECIntegration **)(this + 0xb0));
    }
    unsetVideoSrc(this);
    uVar3 = (**(code **)(**(int **)(this + 0x9c) + 0x14))();
    local_30[0] = '\x01';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = -0x48;
    local_30[5] = '\x03';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 = "bool EasyConnectModuleImpl::internalVppRequest(int, int)";
    local_20 = "default";
    QMessageLogger::debug
              (local_30,"[QT][EasyConnectModule]%s result:%d\n","internalVppRequest",uVar3);
    FUN_0002b7fc(local_30,"MainScreen");
    curResoureStateSetting(this,local_30,0xffffffff);
    goto LAB_0002dc8e;
  case 4:
    FUN_0002b7fc(local_30,"MainScreen");
    iVar2 = curResoureStateGetting(this,local_30);
    std::__cxx11::string::_M_dispose();
    if (iVar2 != 1) {
      return 1;
    }
    if (*(ECIntegration **)(this + 0xb0) != (ECIntegration *)0x0) {
      easyconnect_service::ECIntegration::stopMirror(*(ECIntegration **)(this + 0xb0));
    }
    unsetVideoSrc(this);
    uVar3 = (**(code **)(**(int **)(this + 0x9c) + 0x1c))();
    local_30[0] = '\x01';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = -0x3c;
    local_30[5] = '\x03';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 = "bool EasyConnectModuleImpl::internalVppRequest(int, int)";
    local_20 = "default";
    QMessageLogger::debug
              (local_30,"[QT][EasyConnectModule]%s result:%d\n","internalVppRequest",uVar3);
    FUN_0002b7fc(local_30,"MainScreen");
    curResoureStateSetting(this,local_30,0xfffffffe);
LAB_0002dc8e:
    std::__cxx11::string::_M_dispose();
    return 1;
  default:
    local_30[0] = '\x01';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = -0x32;
    local_30[5] = '\x03';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 = "bool EasyConnectModuleImpl::internalVppRequest(int, int)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3ce);
    QDebug::operator<<(pQVar1,"action unknown");
    QDebug::~QDebug(aQStack_34);
    return 0;
  }
  std::__cxx11::string::_M_dispose();
  return iVar2;
}
