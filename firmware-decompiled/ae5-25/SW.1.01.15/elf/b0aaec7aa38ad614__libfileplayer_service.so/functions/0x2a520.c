// 功能：构造 IFilePlayer 对象。
// 名称：IFilePlayer
// 地址：0x2a520
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::IFilePlayer::IFilePlayer() */

IFilePlayer * __thiscall spfileplayer::IFilePlayer::IFilePlayer(IFilePlayer *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::IInterface::IInterface((IInterface *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
