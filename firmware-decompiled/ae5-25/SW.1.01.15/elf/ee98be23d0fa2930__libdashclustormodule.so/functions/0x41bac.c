// 功能：发出 BleControl 的 signalRearWheelLoss 信号。
// 名称：signalRearWheelLoss
// 地址：0x41bac
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::signalRearWheelLoss() */

void __thiscall BleControl::signalRearWheelLoss(BleControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,(void **)0x0);
  return;
}
