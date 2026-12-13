// 功能：析构 NMServiceItemFactory 对象。
// 名称：~NMServiceItemFactory
// 地址：0x15f68
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015f18) */
/* WARNING: Removing unreachable block (ram,0x00015f06) */
/* WARNING: Removing unreachable block (ram,0x00015f0e) */
/* WARNING: Removing unreachable block (ram,0x00015efc) */
/* network::NMServiceItemFactory::~NMServiceItemFactory() */

NMServiceItemFactory * __thiscall
network::NMServiceItemFactory::~NMServiceItemFactory(NMServiceItemFactory *this)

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
