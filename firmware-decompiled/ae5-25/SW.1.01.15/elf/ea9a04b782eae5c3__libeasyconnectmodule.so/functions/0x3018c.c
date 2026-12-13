// 功能：发出 EasyConnectModule 的 ecPhoneControlMirrorSigal 信号。
// 名称：ecPhoneControlMirrorSigal
// 地址：0x3018c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::ecPhoneControlMirrorSigal(bool) */

void EasyConnectModule::ecPhoneControlMirrorSigal(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
