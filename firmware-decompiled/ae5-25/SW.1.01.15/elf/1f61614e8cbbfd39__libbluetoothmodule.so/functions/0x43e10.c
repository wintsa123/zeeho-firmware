// 功能：发出 BlueToothModule 的 btSendPhoneCallStatus 信号。
// 名称：btSendPhoneCallStatus
// 地址：0x43e10
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendPhoneCallStatus(bool) */

void BlueToothModule::btSendPhoneCallStatus(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0x21,&local_10);
  return;
}
