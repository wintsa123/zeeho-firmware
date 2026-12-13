// 功能：析构 SwapPlayer 对象。
// 名称：~SwapPlayer
// 地址：0x14f00
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::~SwapPlayer() */

SwapPlayer * __thiscall playback::SwapPlayer::~SwapPlayer(SwapPlayer *this)

{
  ~SwapPlayer(this);
  operator_delete(this,0x14);
  return this;
}
