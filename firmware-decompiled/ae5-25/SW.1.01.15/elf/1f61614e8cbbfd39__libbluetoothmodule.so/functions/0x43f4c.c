// 功能：发出 BlueToothModule 的 ShowCallRequestInfo_DialogInVisibleSignal 信号。
// 名称：ShowCallRequestInfo_DialogInVisibleSignal
// 地址：0x43f4c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::ShowCallRequestInfo_DialogInVisibleSignal() */

void __thiscall BlueToothModule::ShowCallRequestInfo_DialogInVisibleSignal(BlueToothModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x28,(void **)0x0);
  return;
}
