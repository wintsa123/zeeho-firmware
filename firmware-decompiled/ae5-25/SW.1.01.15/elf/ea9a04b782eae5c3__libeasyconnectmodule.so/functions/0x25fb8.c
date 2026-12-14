// 功能：EasyConnectModule::pointDispatch：把触点坐标与事件码转发给 EasyConnectModuleImpl::pointDispatch；mImpl 为空时打印 mImpl is NULL 警告。
// 名称：pointDispatch
// 地址：0x25fb8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::pointDispatch(short, short, int) */

void __thiscall
EasyConnectModule::pointDispatch(EasyConnectModule *this,short param_1,short param_2,int param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if (*(EasyConnectModuleImpl **)(this + 8) == (EasyConnectModuleImpl *)0x0) {
    local_1c = 1;
    uStack_18 = 0xcc;
    local_14 = "easyconnectmodule.cpp";
    local_10 = "virtual void EasyConnectModule::pointDispatch(short int, short int, int)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xcc);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pointDispatch");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xcc);
    QDebug::operator<<(pQVar1,"mImpl is NULL");
    QDebug::~QDebug(aQStack_20);
  }
  else {
    EasyConnectModuleImpl::pointDispatch
              (*(EasyConnectModuleImpl **)(this + 8),param_1,param_2,param_3);
  }
  return;
}
