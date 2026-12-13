// 功能：发出 EasyConnectModule 的 ecActivieStateChanged 信号。
// 名称：ecActivieStateChanged
// 地址：0x300d0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::ecActivieStateChanged(int) */

void __thiscall EasyConnectModule::ecActivieStateChanged(EasyConnectModule *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
