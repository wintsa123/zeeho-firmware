// 功能：发出 BlueToothModule 的 btSendSetCurrentPlayerResult 信号。
// 名称：btSendSetCurrentPlayerResult
// 地址：0x43b8c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendSetCurrentPlayerResult(char) */

void BlueToothModule::btSendSetCurrentPlayerResult(char param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(int)param_1,(QMetaObject *)&staticMetaObject,0x14,&local_10);
  return;
}
