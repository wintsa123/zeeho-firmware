// 功能：发出 Api_BtPhone 的 m_signal_hfp_connected 信号。
// 名称：m_signal_hfp_connected
// 地址：0x3fd10
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_hfp_connected() */

void __thiscall Api_BtPhone::m_signal_hfp_connected(Api_BtPhone *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x23,(void **)0x0);
  return;
}
