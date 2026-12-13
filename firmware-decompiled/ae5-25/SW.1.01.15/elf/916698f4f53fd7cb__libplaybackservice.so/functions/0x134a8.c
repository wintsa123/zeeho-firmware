// 功能：通过过程链接表转发对 playback::ServerPlayer::~ServerPlayer 的调用。
// 名称：~ServerPlayer
// 地址：0x134a8
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

void __thiscall playback::ServerPlayer::~ServerPlayer(ServerPlayer *this)

{
  ~ServerPlayer(this);
  return;
}
