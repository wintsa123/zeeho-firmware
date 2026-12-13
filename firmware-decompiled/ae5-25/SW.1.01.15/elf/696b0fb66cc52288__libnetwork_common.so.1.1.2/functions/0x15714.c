// 功能：构造 NMSNotifyManagerCommon 对象。
// 名称：NMSNotifyManagerCommon
// 地址：0x15714
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMSNotifyManagerCommon::NMSNotifyManagerCommon() */

NMSNotifyManagerCommon * __thiscall
network::NMSNotifyManagerCommon::NMSNotifyManagerCommon(NMSNotifyManagerCommon *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  NMServiceNotify::NMServiceNotify((NMServiceNotify *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[7];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined4 *)(this + 4) = 0;
  FUN_000154d0(this + 8);
  FUN_000154d0(this + 0x20);
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  return this;
}
