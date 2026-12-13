// 功能：发出 BleControl 的 signalFrontWheelLeakage 信号。
// 名称：signalFrontWheelLeakage
// 地址：0x41c8c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::signalFrontWheelLeakage(int) */

void __thiscall BleControl::signalFrontWheelLeakage(BleControl *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,&local_10);
  return;
}
