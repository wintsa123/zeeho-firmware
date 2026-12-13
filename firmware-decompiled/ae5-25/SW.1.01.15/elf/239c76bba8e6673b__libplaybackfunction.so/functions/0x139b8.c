// 功能：通过过程链接表转发对 playback::PePlayer::~PePlayer 的调用。
// 名称：~PePlayer
// 地址：0x139b8
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void __thiscall playback::PePlayer::~PePlayer(PePlayer *this)

{
  ~PePlayer(this);
  return;
}
