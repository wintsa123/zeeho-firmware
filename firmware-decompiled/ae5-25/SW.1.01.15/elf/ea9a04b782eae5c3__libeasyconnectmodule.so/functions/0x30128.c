// 功能：发出 EasyConnectModule 的 ecSendP2pNameSigal 信号。
// 名称：ecSendP2pNameSigal
// 地址：0x30128
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::ecSendP2pNameSigal(std::__cxx11::string) */

void __thiscall EasyConnectModule::ecSendP2pNameSigal(EasyConnectModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
