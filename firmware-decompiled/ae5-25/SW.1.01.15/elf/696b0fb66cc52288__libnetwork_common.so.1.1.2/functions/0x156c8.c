// 功能：构造 NMServiceNotify 对象。
// 名称：NMServiceNotify
// 地址：0x156c8
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceNotify::NMServiceNotify() */

NMServiceNotify * __thiscall network::NMServiceNotify::NMServiceNotify(NMServiceNotify *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  accessory::ServiceNotify::ServiceNotify((ServiceNotify *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[5];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
