// 功能：析构 ServerPlayer 对象。
// 名称：~ServerPlayer
// 地址：0x14100
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::ServerPlayer::~ServerPlayer() */

ServerPlayer * __thiscall playback::ServerPlayer::~ServerPlayer(ServerPlayer *this)

{
  *(undefined ***)this = &PTR_durationChanged_00026d88;
  *(undefined ***)(this + 4) = &PTR_setUrl_00026dd8;
  SwapPlayer::~SwapPlayer((SwapPlayer *)(this + 4));
  return this;
}
