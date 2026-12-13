// 功能：功能未能确认；可见函数指针操作。
// 名称：ClearFrameBuffer
// 地址：0x2d128
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::ClearFrameBuffer(unsigned int, unsigned int) */

void __thiscall
spfileplayer::FilePlayer::ClearFrameBuffer(FilePlayer *this,uint param_1,uint param_2)

{
  (*(code *)&LAB_00023510)(param_1,param_2);
  return;
}
