// 功能：发出 Api_BtPhone 的 m_signal_headset_prev 信号。
// 名称：m_signal_headset_prev
// 地址：0x3fdd0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_headset_prev() */

void __thiscall Api_BtPhone::m_signal_headset_prev(Api_BtPhone *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x29,(void **)0x0);
  return;
}
