// 功能：发出 BlueToothModule 的 btAddreesPlayerChanged 信号。
// 名称：btAddreesPlayerChanged
// 地址：0x43bf4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAddreesPlayerChanged() */

void __thiscall BlueToothModule::btAddreesPlayerChanged(BlueToothModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x16,(void **)0x0);
  return;
}
