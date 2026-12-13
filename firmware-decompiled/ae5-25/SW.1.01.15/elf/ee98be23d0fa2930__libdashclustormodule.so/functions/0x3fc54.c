// 功能：发出 Api_BtPhone 的 m_signal_btMusicPlay 信号。
// 名称：m_signal_btMusicPlay
// 地址：0x3fc54
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_btMusicPlay() */

void __thiscall Api_BtPhone::m_signal_btMusicPlay(Api_BtPhone *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x1e,(void **)0x0);
  return;
}
