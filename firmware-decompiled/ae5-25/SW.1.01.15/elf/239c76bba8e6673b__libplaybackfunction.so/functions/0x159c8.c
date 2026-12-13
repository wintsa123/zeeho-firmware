// 功能：析构 PePlayer 对象。
// 名称：~PePlayer
// 地址：0x159c8
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::~PePlayer() */

PePlayer * __thiscall playback::PePlayer::~PePlayer(PePlayer *this)

{
  ~PePlayer(this);
  operator_delete(this,0x10e8);
  return this;
}
