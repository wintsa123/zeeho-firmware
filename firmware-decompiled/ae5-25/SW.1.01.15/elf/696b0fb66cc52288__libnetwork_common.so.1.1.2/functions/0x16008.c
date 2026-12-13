// 功能：析构 NMServiceNotifyFactory 对象。
// 名称：~NMServiceNotifyFactory
// 地址：0x16008
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015fb8) */
/* WARNING: Removing unreachable block (ram,0x00015fa6) */
/* WARNING: Removing unreachable block (ram,0x00015fae) */
/* WARNING: Removing unreachable block (ram,0x00015f9c) */
/* network::NMServiceNotifyFactory::~NMServiceNotifyFactory() */

NMServiceNotifyFactory * __thiscall
network::NMServiceNotifyFactory::~NMServiceNotifyFactory(NMServiceNotifyFactory *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
