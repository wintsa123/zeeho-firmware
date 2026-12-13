// 功能：发出 BleControl 的 signalAdapterDeviceFailed 信号。
// 名称：signalAdapterDeviceFailed
// 地址：0x41c04
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::signalAdapterDeviceFailed() */

void __thiscall BleControl::signalAdapterDeviceFailed(BleControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,(void **)0x0);
  return;
}
