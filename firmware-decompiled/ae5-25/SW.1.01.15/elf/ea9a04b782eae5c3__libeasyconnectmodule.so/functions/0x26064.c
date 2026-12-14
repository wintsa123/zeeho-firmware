// 功能：EasyConnectModule::keyDispatch：记录入口日志并把按键码与按下状态转发给 EasyConnectModuleImpl::keyDispatch；mImpl 为空时打印警告。
// 名称：keyDispatch
// 地址：0x26064
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::keyDispatch(int, bool) */

void __thiscall EasyConnectModule::keyDispatch(EasyConnectModule *this,int param_1,bool param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_40 [4];
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  local_34 = "easyconnectmodule.cpp";
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = -0x2c;
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_30 = "virtual void EasyConnectModule::keyDispatch(int, bool)";
  local_2c = "default";
  QMessageLogger::debug(local_3c,"[QT][EasyConnectModule]%s %d.\n","keyDispatch");
  if (*(EasyConnectModuleImpl **)(this + 8) == (EasyConnectModuleImpl *)0x0) {
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = -0x2a;
    local_3c[5] = '\0';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "easyconnectmodule.cpp";
    local_30 = "virtual void EasyConnectModule::keyDispatch(int, bool)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xd6);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyDispatch");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xd6);
    QDebug::operator<<(pQVar1,"mImpl is NULL");
    QDebug::~QDebug(aQStack_40);
  }
  else {
    EasyConnectModuleImpl::keyDispatch(*(EasyConnectModuleImpl **)(this + 8),param_1,param_2);
  }
  return;
}
