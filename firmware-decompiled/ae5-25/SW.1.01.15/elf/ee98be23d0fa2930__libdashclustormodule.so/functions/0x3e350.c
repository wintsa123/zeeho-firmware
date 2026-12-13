// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：m_signal_mbtAudioPlayTime
// 地址：0x3e350
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_mbtAudioPlayTime(BtPlaybackTime*) */

void __thiscall
DashClustorModule::m_signal_mbtAudioPlayTime(DashClustorModule *this,BtPlaybackTime *param_1)

{
  BtPlaybackTime *local_14;
  void *local_10;
  BtPlaybackTime **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,&local_10);
  return;
}
