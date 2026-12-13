// 功能：析构 ECVideoPlayer 对象。
// 名称：~ECVideoPlayer
// 地址：0x26c28
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECVideoPlayer::~ECVideoPlayer() */

ECVideoPlayer * __thiscall ECVideoPlayer::~ECVideoPlayer(ECVideoPlayer *this)

{
  ~ECVideoPlayer(this);
  operator_delete(this);
  return this;
}
