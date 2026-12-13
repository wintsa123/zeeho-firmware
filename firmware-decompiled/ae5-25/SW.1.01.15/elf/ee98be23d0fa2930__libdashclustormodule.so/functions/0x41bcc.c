// 功能：发出 BleControl 的 signalAdapterWheelDevice 信号。
// 名称：signalAdapterWheelDevice
// 地址：0x41bcc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::signalAdapterWheelDevice(char*, char*) */

void __thiscall BleControl::signalAdapterWheelDevice(BleControl *this,char *param_1,char *param_2)

{
  char *local_20;
  char *apcStack_1c [2];
  void *local_14;
  char **local_10;
  char **local_c;

  local_14 = (void *)0x0;
  local_10 = apcStack_1c;
  local_c = &local_20;
  local_20 = param_2;
  apcStack_1c[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,5,&local_14);
  return;
}
