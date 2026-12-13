// 功能：析构 IDiscPlayer 对象。
// 名称：~IDiscPlayer
// 地址：0x34024
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00033f12) */
/* WARNING: Removing unreachable block (ram,0x00033f18) */
/* spdiscplayer::IDiscPlayer::~IDiscPlayer() */

IDiscPlayer * __thiscall spdiscplayer::IDiscPlayer::~IDiscPlayer(IDiscPlayer *this)

{
  *(undefined4 *)this = 0x4fdb8;
  *(undefined4 *)(this + 4) = 0x5011c;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
