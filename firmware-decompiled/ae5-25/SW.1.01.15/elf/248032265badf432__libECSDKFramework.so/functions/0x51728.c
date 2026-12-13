// 功能：析构 IECAudioPlayer 对象。
// 名称：~IECAudioPlayer
// 地址：0x51728
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECAudioPlayer::~IECAudioPlayer() */

IECAudioPlayer * __thiscall ECSDKFrameWork::IECAudioPlayer::~IECAudioPlayer(IECAudioPlayer *this)

{
  ~IECAudioPlayer(this);
  operator_delete(this);
  return this;
}
