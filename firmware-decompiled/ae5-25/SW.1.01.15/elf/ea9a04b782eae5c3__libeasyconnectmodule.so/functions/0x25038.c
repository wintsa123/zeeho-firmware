// 功能：构造 EasyConnectModule 对象。
// 名称：EasyConnectModule
// 地址：0x25038
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::EasyConnectModule() */

EasyConnectModule * __thiscall EasyConnectModule::EasyConnectModule(EasyConnectModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_00048d7c;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  ec_set_logPrintCallback(logprint);
  local_24 = 1;
  uStack_20 = 0x26;
  local_1c = "easyconnectmodule.cpp";
  local_18 = "EasyConnectModule::EasyConnectModule()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"EasyConnectModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x26);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  return this;
}
