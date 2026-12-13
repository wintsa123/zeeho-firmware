// 功能：析构 IDiscPlayer 对象。
// 名称：~IDiscPlayer
// 地址：0x34052
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spdiscplayer::IDiscPlayer::~IDiscPlayer() */

void __thiscall spdiscplayer::IDiscPlayer::~IDiscPlayer(IDiscPlayer *this)

{
  ~IDiscPlayer(this + *(int *)(*(int *)this + -0xc));
  return;
}
