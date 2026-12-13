// 功能：将调用转交给 resumeDataChanged。
// 名称：resumeDataChanged
// 地址：0x1514c
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::resumeDataChanged(void*, int) */

void __thiscall
playback::ClientPlayer::resumeDataChanged(ClientPlayer *this,void *param_1,int param_2)

{
  resumeDataChanged(this + -4,(int)param_1);
  return;
}
