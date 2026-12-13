// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：m_signal_bt960Connectmode
// 地址：0x412a4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::m_signal_bt960Connectmode(unsigned int) */

void __thiscall Api_BtDevice::m_signal_bt960Connectmode(Api_BtDevice *this,uint param_1)

{
  uint local_14;
  void *local_10;
  uint *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,8,&local_10);
  return;
}
