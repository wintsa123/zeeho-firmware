// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：m_signal_changeUnitMetric
// 地址：0x20938
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::m_signal_changeUnitMetric(int) */

void __thiscall IpcModule::m_signal_changeUnitMetric(IpcModule *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xb,&local_10);
  return;
}
