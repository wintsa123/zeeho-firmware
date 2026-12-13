// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：m_signal_bleTireRear
// 地址：0x3e6ec
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_bleTireRear(int, int, int) */

void __thiscall
DashClustorModule::m_signal_bleTireRear(DashClustorModule *this,int param_1,int param_2,int param_3)

{
  int local_24;
  int local_20;
  int iStack_1c;
  void *local_18;
  int *local_14;
  int *local_10;
  int *local_c;

  local_18 = (void *)0x0;
  local_14 = &iStack_1c;
  local_10 = &local_20;
  local_c = &local_24;
  local_24 = param_3;
  local_20 = param_2;
  iStack_1c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x1a,&local_18);
  return;
}
