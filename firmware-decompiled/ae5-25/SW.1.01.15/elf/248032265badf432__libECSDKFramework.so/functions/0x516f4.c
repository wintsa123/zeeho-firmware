// 功能：析构 IECAudioPlayer 对象。
// 名称：~IECAudioPlayer
// 地址：0x516f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECAudioPlayer::~IECAudioPlayer() */

IECAudioPlayer * __thiscall ECSDKFrameWork::IECAudioPlayer::~IECAudioPlayer(IECAudioPlayer *this)

{
  *(undefined **)this = &DAT_000a1c70;
  ecLog(0x10,2,&DAT_0007eac4,"[IECAudioPlayer]:~IECAudioPlayer");
  return this;
}
