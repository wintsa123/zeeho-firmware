// 功能：发出 Api_BtPhone 的 m_signal_playingTime 信号。
// 名称：m_signal_playingTime
// 地址：0x3fca4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_playingTime(QString) */

void __thiscall Api_BtPhone::m_signal_playingTime(Api_BtPhone *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x20,&local_10);
  return;
}
