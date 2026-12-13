// 功能：发出 EasyConnectModuleImpl 的 showDialog 信号。
// 名称：showDialog
// 地址：0x305ec
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::showDialog(QString) */

void __thiscall EasyConnectModuleImpl::showDialog(EasyConnectModuleImpl *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
