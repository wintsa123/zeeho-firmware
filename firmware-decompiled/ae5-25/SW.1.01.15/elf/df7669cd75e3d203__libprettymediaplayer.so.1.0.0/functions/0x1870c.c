// 功能：将调用转交给 release。
// 名称：release
// 地址：0x1870c
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QFunnyPlayerServicePlugin::release(QMediaService*) */

void __thiscall
QFunnyPlayerServicePlugin::release(QFunnyPlayerServicePlugin *this,QMediaService *param_1)

{
  release(this + -8,param_1);
  return;
}
