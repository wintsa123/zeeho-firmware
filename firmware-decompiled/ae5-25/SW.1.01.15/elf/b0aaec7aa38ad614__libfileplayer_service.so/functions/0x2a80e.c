// 功能：析构 IFilePlayer 对象。
// 名称：~IFilePlayer
// 地址：0x2a80e
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spfileplayer::IFilePlayer::~IFilePlayer() */

void __thiscall spfileplayer::IFilePlayer::~IFilePlayer(IFilePlayer *this)

{
  ~IFilePlayer(this + *(int *)(*(int *)this + -0xc));
  return;
}
