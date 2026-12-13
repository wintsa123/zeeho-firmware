// 功能：析构 BpFilePlayer 对象。
// 名称：~BpFilePlayer
// 地址：0x2a782
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to BpFilePlayer::~BpFilePlayer() */

void __thiscall BpFilePlayer::~BpFilePlayer(BpFilePlayer *this)

{
  ~BpFilePlayer(this + *(int *)(*(int *)this + -0xc));
  return;
}
