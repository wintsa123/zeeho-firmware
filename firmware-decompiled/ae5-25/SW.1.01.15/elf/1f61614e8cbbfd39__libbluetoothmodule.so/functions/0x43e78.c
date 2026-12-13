// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：btSendPairInfo
// 地址：0x43e78
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendPairInfo(unsigned int) */

void __thiscall BlueToothModule::btSendPairInfo(BlueToothModule *this,uint param_1)

{
  uint local_14;
  void *local_10;
  uint *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x23,&local_10);
  return;
}
