// 功能：析构 EasyConnectModule 对象。
// 名称：~EasyConnectModule
// 地址：0x25118
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::~EasyConnectModule() */

EasyConnectModule * __thiscall EasyConnectModule::~EasyConnectModule(EasyConnectModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined ***)this = &PTR_metaObject_00048d7c;
  local_2c = 1;
  uStack_28 = 0x2a;
  local_24 = "easyconnectmodule.cpp";
  local_20 = "virtual EasyConnectModule::~EasyConnectModule()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~EasyConnectModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2a);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0xc) != 0) {
    FUN_00024cb2();
  }
  *(undefined ***)this = &PTR_metaObject_0004874c;
  QObject::~QObject((QObject *)this);
  return this;
}
