// 功能：EasyConnectModule：隐藏 Screen。
// 名称：hideScreen
// 地址：0x25c64
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::hideScreen() */

void __thiscall EasyConnectModule::hideScreen(EasyConnectModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_38 [4];
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  local_2c = "easyconnectmodule.cpp";
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = -0x55;
  local_34[5] = '\0';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_28 = "virtual void EasyConnectModule::hideScreen()";
  local_24 = "default";
  QMessageLogger::debug(local_34,"[QT][EasyConnectModule]%s %d.\n","hideScreen");
  if (*(EasyConnectModuleImpl **)(this + 8) == (EasyConnectModuleImpl *)0x0) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x53;
    local_34[5] = '\0';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c = "easyconnectmodule.cpp";
    local_28 = "virtual void EasyConnectModule::hideScreen()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xad);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hideScreen");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xad);
    QDebug::operator<<(pQVar1,"mImpl is NULL");
    QDebug::~QDebug(aQStack_38);
  }
  else {
    EasyConnectModuleImpl::hideEasyConnect(*(EasyConnectModuleImpl **)(this + 8));
  }
  return;
}
