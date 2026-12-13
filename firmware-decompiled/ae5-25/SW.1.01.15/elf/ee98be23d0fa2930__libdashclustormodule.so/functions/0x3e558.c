// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：m_signal_ateTestBtDeviceResult
// 地址：0x3e558
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_ateTestBtDeviceResult(int) */

void __thiscall
DashClustorModule::m_signal_ateTestBtDeviceResult(DashClustorModule *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x11,&local_10);
  return;
}
