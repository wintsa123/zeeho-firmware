// 功能：析构 IFilePlayer 对象。
// 名称：~IFilePlayer
// 地址：0x2a5bc
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a59e) */
/* WARNING: Removing unreachable block (ram,0x0002a596) */
/* WARNING: Removing unreachable block (ram,0x0002a5aa) */
/* spfileplayer::IFilePlayer::~IFilePlayer() */

IFilePlayer * __thiscall spfileplayer::IFilePlayer::~IFilePlayer(IFilePlayer *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
