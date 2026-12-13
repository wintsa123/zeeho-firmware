// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：m_signal_btGetMusicInfo
// 地址：0x3fc74
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_btGetMusicInfo(BtMusicInfo*) */

void __thiscall Api_BtPhone::m_signal_btGetMusicInfo(Api_BtPhone *this,BtMusicInfo *param_1)

{
  BtMusicInfo *local_14;
  void *local_10;
  BtMusicInfo **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x1f,&local_10);
  return;
}
