// 功能：析构 BnDiscPlayer 对象。
// 名称：~BnDiscPlayer
// 地址：0x12abc
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* virtual thunk to spdiscplayer::BnDiscPlayer::~BnDiscPlayer() */

void __thiscall spdiscplayer::BnDiscPlayer::~BnDiscPlayer(BnDiscPlayer *this)

{
  ~BnDiscPlayer(this + *(int *)(*(int *)this + -0xc));
  return;
}
