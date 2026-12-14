// 功能：实现 NonSeamlessPlaybackObject：处理相关业务逻辑；调用 spfileplayer::FilePlayer::NonSeamlessPlaybackObject，操作全局量 LAB_00022f8c，返回处理结果。
// 名称：NonSeamlessPlaybackObject
// 地址：0x2d102
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::NonSeamlessPlaybackObject(unsigned int) */

void __thiscall spfileplayer::FilePlayer::NonSeamlessPlaybackObject(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_00022f8c)(param_1);
  return;
}
