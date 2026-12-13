// 功能：发出 BleControl 的 signalFrontWheelInfo 信号。
// 名称：signalFrontWheelInfo
// 地址：0x41ad0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::signalFrontWheelInfo(int, int, int, int) */

void BleControl::signalFrontWheelInfo(int param_1,int param_2,int param_3,int param_4)

{
  int local_2c;
  int local_28;
  int aiStack_24 [2];
  void *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;

  local_18 = aiStack_24;
  local_14 = &local_28;
  local_10 = &local_2c;
  local_1c = (void *)0x0;
  local_2c = param_4;
  local_28 = param_3;
  aiStack_24[0] = param_2;
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,0,&local_1c);
  return;
}
