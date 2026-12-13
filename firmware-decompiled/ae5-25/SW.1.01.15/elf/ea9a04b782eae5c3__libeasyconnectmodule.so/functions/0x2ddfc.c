// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：internalMainAudioRequest
// 地址：0x2ddfc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::internalMainAudioRequest(int, bool) */

int EasyConnectModuleImpl::internalMainAudioRequest(int param_1,bool param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_34 [4];
  char local_30 [8];
  char *local_28;
  char *local_24;
  char *local_20;

  local_30[0] = '\x01';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = -0x29;
  local_30[5] = '\x03';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_24 = "bool EasyConnectModuleImpl::internalMainAudioRequest(int, bool)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"internalMainAudioRequest");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3d7);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_34);
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(param_2) {
  case false:
    local_30[0] = '\x01';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = '\x06';
    local_30[5] = '\x04';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 = "bool EasyConnectModuleImpl::internalMainAudioRequest(int, bool)";
    local_20 = "default";
    QMessageLogger::debug(local_30,"[QT][EasyConnectModule]action NONE and do nothing\n");
    return 1;
  case true:
    FUN_0002b7fc(local_30,"MainAudio");
    iVar2 = curResoureStateGetting((EasyConnectModuleImpl *)param_1,local_30);
    std::__cxx11::string::_M_dispose();
    if ((iVar2 != 2) && (iVar2 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(), iVar2 != 0)) {
      FUN_0002b7fc(local_30,"MainAudio");
      curResoureStateSetting((EasyConnectModuleImpl *)param_1,local_30,2);
      std::__cxx11::string::_M_dispose();
      setAudioRes((EasyConnectModuleImpl *)param_1);
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x24))(*(int **)(param_1 + 0xa4),1);
    if (iVar2 != 0) {
      return 1;
    }
    local_30[0] = '\x01';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = -0x1d;
    local_30[5] = '\x03';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 = "bool EasyConnectModuleImpl::internalMainAudioRequest(int, bool)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3e3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
    QDebug::operator<<(pQVar1,"API return error!");
    break;
  case true:
                    /* WARNING: This code block may not be properly labeled as switch case */
    FUN_0002b7fc(local_30,"MainAudio");
    iVar2 = curResoureStateGetting((EasyConnectModuleImpl *)param_1,local_30);
    std::__cxx11::string::_M_dispose();
    if ((iVar2 < 1) && (iVar2 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x18))(), iVar2 != 0)) {
      FUN_0002b7fc(local_30,"MainAudio");
      curResoureStateSetting((EasyConnectModuleImpl *)param_1,local_30,1);
      std::__cxx11::string::_M_dispose();
      setAudioRes((EasyConnectModuleImpl *)param_1);
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x24))(*(int **)(param_1 + 0xa4),1);
    if (iVar2 != 0) {
      return 1;
    }
    local_30[0] = '\x01';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = -0x12;
    local_30[5] = '\x03';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 = "bool EasyConnectModuleImpl::internalMainAudioRequest(int, bool)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3ee);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
    QDebug::operator<<(pQVar1,"API return error!");
    break;
  case true:
                    /* WARNING: This code block may not be properly labeled as switch case */
    FUN_0002b7fc(local_30,"MainAudio");
    iVar2 = curResoureStateGetting((EasyConnectModuleImpl *)param_1,local_30);
    std::__cxx11::string::_M_dispose();
    if (iVar2 != 2) {
      return 1;
    }
    unsetAudioRes();
    iVar2 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x14))();
    if (iVar2 == 0) {
      return 1;
    }
    FUN_0002b7fc(local_30,"MainAudio");
    curResoureStateSetting((EasyConnectModuleImpl *)param_1,local_30,0xffffffff);
    goto LAB_0002e094;
  case true:
                    /* WARNING: This code block may not be properly labeled as switch case */
    FUN_0002b7fc(local_30,"MainAudio");
    iVar2 = curResoureStateGetting((EasyConnectModuleImpl *)param_1,local_30);
    std::__cxx11::string::_M_dispose();
    if (iVar2 != 1) {
      return 1;
    }
    unsetAudioRes();
    iVar2 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x1c))();
    if (iVar2 == 0) {
      return 1;
    }
    FUN_0002b7fc(local_30,"MainAudio");
    curResoureStateSetting((EasyConnectModuleImpl *)param_1,local_30,0);
LAB_0002e094:
    std::__cxx11::string::_M_dispose();
    return iVar2;
  default:
    local_30[0] = '\x01';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = '\t';
    local_30[5] = '\x04';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 = "bool EasyConnectModuleImpl::internalMainAudioRequest(int, bool)";
    local_20 = "default";
    QMessageLogger::debug(local_30,"[QT][EasyConnectModule]action unknown\n");
    return 0;
  }
  QDebug::~QDebug(aQStack_34);
  return 1;
}
