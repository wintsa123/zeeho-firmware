// 功能：发出 Api_BtPhone 的 m_signal_headset_next 信号。
// 名称：m_signal_headset_next
// 地址：0x3fdf0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_headset_next() */

void __thiscall Api_BtPhone::m_signal_headset_next(Api_BtPhone *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x2a,(void **)0x0);
  return;
}
