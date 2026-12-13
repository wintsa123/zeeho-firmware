// 功能：CfcpControl：发送 IntVehiclePropValue。
// 名称：sendIntVehiclePropValue
// 地址：0x5a4b4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::sendIntVehiclePropValue(int, int, int) */

void __thiscall
CfcpControl::sendIntVehiclePropValue(CfcpControl *this,int param_1,int param_2,int param_3)

{
  int local_24;
  int local_20;
  int iStack_1c;
  void *local_18;
  int *local_14;
  int *local_10;
  int *local_c;

  local_14 = &iStack_1c;
  local_10 = &local_20;
  local_c = &local_24;
  local_18 = (void *)0x0;
  local_24 = param_3;
  local_20 = param_2;
  iStack_1c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_18);
  return;
}
