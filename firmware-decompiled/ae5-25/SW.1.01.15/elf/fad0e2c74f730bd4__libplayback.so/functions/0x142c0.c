// 功能：析构 ClientPlayer 对象。
// 名称：~ClientPlayer
// 地址：0x142c0
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::~ClientPlayer() */

ClientPlayer * __thiscall playback::ClientPlayer::~ClientPlayer(ClientPlayer *this)

{
  ~ClientPlayer(this);
  operator_delete(this,0x18);
  return this;
}
