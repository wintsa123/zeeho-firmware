// 功能：发出 Api_BtPhone 的 m_signal_a2dp_connected 信号。
// 名称：m_signal_a2dp_connected
// 地址：0x3fcd0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_a2dp_connected() */

void __thiscall Api_BtPhone::m_signal_a2dp_connected(Api_BtPhone *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x21,(void **)0x0);
  return;
}
