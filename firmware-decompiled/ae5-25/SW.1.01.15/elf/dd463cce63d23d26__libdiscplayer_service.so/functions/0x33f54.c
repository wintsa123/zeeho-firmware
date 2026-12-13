// 功能：析构 IDiscPlayer 对象。
// 名称：~IDiscPlayer
// 地址：0x33f54
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00033f36) */
/* WARNING: Removing unreachable block (ram,0x00033f2e) */
/* WARNING: Removing unreachable block (ram,0x00033f42) */
/* spdiscplayer::IDiscPlayer::~IDiscPlayer() */

IDiscPlayer * __thiscall spdiscplayer::IDiscPlayer::~IDiscPlayer(IDiscPlayer *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
