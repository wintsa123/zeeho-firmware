// 功能：析构 BnFilePlayer 对象。
// 名称：~BnFilePlayer
// 地址：0x2d710
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d6f4) */
/* WARNING: Removing unreachable block (ram,0x0002d6e0) */
/* WARNING: Removing unreachable block (ram,0x0002d6e8) */
/* WARNING: Removing unreachable block (ram,0x0002d6fe) */
/* spfileplayer::BnFilePlayer::~BnFilePlayer() */

BnFilePlayer * __thiscall spfileplayer::BnFilePlayer::~BnFilePlayer(BnFilePlayer *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::BnInterface<spfileplayer::IFilePlayer>::~BnInterface
            ((BnInterface<spfileplayer::IFilePlayer> *)this);
  return this;
}
