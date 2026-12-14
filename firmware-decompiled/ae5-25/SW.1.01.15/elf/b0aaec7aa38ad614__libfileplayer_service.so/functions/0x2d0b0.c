// 功能：实现 WaitPEAVDIdle：执行同步、等待或加解锁操作；调用 spfileplayer::FilePlayer::WaitPEAVDIdle，操作全局量 LAB_00023714，返回处理结果。
// 名称：WaitPEAVDIdle
// 地址：0x2d0b0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::WaitPEAVDIdle(unsigned int, int) */

void __thiscall spfileplayer::FilePlayer::WaitPEAVDIdle(FilePlayer *this,uint param_1,int param_2)

{
  (*(code *)&LAB_00023714)(param_1,param_2);
  return;
}
