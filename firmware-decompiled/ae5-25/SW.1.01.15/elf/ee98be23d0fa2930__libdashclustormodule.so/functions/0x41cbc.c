// 功能：发出 BleControl 的 signalRearWheelLeakage 信号。
// 名称：signalRearWheelLeakage
// 地址：0x41cbc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::signalRearWheelLeakage(int) */

void __thiscall BleControl::signalRearWheelLeakage(BleControl *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,10,&local_10);
  return;
}
