// 功能：发出 Api_BtPhone 的 m_signal_btBatteryLevel 信号。
// 名称：m_signal_btBatteryLevel
// 地址：0x3f850
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_btBatteryLevel(unsigned char) */

void Api_BtPhone::m_signal_btBatteryLevel(uchar param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,7,&local_10);
  return;
}
