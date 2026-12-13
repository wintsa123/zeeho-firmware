// 功能：析构 ClientPlayer 对象。
// 名称：~ClientPlayer
// 地址：0x14290
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::~ClientPlayer() */

void __thiscall playback::ClientPlayer::~ClientPlayer(ClientPlayer *this)

{
  ~ClientPlayer(this + -8);
  return;
}
