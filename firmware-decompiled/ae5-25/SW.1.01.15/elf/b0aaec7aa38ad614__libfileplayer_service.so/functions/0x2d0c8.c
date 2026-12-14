// 功能：实现 WaitAVDReady：执行同步、等待或加解锁操作；调用 spfileplayer::FilePlayer::WaitAVDReady，操作全局量 LAB_00022cd4，返回处理结果。
// 名称：WaitAVDReady
// 地址：0x2d0c8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::WaitAVDReady(unsigned int, int) */

void __thiscall spfileplayer::FilePlayer::WaitAVDReady(FilePlayer *this,uint param_1,int param_2)

{
  (*(code *)&LAB_00022cd4)(param_1,param_2);
  return;
}
