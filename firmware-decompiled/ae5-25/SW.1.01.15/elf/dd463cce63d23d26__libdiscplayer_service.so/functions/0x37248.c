// 功能：析构 BpDiscPlayer 对象。
// 名称：~BpDiscPlayer
// 地址：0x37248
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000371ec) */
/* WARNING: Removing unreachable block (ram,0x000371d6) */
/* WARNING: Removing unreachable block (ram,0x000371ce) */
/* WARNING: Removing unreachable block (ram,0x000371e2) */
/* WARNING: Removing unreachable block (ram,0x000371c2) */
/* BpDiscPlayer::~BpDiscPlayer() */

BpDiscPlayer * __thiscall BpDiscPlayer::~BpDiscPlayer(BpDiscPlayer *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<spdiscplayer::IDiscPlayer>::~BpInterface
            ((BpInterface<spdiscplayer::IDiscPlayer> *)this);
  return this;
}
