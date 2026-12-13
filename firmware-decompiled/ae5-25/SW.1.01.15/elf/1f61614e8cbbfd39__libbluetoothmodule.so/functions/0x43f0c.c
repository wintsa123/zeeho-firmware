// 功能：发出 BlueToothModule 的 setCPCallStateSignal 信号。
// 名称：setCPCallStateSignal
// 地址：0x43f0c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::setCPCallStateSignal() */

void __thiscall BlueToothModule::setCPCallStateSignal(BlueToothModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x26,(void **)0x0);
  return;
}
