// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：btSendRepeatValue
// 地址：0x439f4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendRepeatValue(BtRepeatSettingValue) */

void __thiscall BlueToothModule::btSendRepeatValue(BlueToothModule *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xc,&local_10);
  return;
}
