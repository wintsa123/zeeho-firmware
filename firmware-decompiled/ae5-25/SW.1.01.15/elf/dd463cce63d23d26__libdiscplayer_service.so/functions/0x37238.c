// 功能：析构 BpDiscPlayer 对象。
// 名称：~BpDiscPlayer
// 地址：0x37238
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to BpDiscPlayer::~BpDiscPlayer() */

void __thiscall BpDiscPlayer::~BpDiscPlayer(BpDiscPlayer *this)

{
  ~BpDiscPlayer(this + *(int *)(*(int *)this + -0xc));
  return;
}
