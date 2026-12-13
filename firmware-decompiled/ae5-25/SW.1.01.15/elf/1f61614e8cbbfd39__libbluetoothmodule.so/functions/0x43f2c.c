// 功能：发出 BlueToothModule 的 CallRequestInfoSignal 信号。
// 名称：CallRequestInfoSignal
// 地址：0x43f2c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::CallRequestInfoSignal() */

void __thiscall BlueToothModule::CallRequestInfoSignal(BlueToothModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x27,(void **)0x0);
  return;
}
