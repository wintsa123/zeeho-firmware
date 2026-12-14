// 功能：实现 NoMorePlaybackObject：处理相关业务逻辑；调用 spfileplayer::FilePlayer::NoMorePlaybackObject，操作全局量 LAB_00023198，返回处理结果。
// 名称：NoMorePlaybackObject
// 地址：0x2d0fc
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::NoMorePlaybackObject(unsigned int) */

void __thiscall spfileplayer::FilePlayer::NoMorePlaybackObject(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_00023198)(param_1);
  return;
}
