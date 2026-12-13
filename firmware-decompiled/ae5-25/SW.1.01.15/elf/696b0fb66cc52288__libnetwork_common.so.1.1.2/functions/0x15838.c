// 功能：构造 NMSItemManagerCommon 对象。
// 名称：NMSItemManagerCommon
// 地址：0x15838
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMSItemManagerCommon::NMSItemManagerCommon() */

NMSItemManagerCommon * __thiscall
network::NMSItemManagerCommon::NMSItemManagerCommon(NMSItemManagerCommon *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  NMServiceItem::NMServiceItem((NMServiceItem *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[7];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined8 *)(this + 0x10) = 0xff;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_000154d0(this + 0x18);
  this[0x30] = (NMSItemManagerCommon)0x0;
  FUN_000154d0(this + 0x34);
  return this;
}
