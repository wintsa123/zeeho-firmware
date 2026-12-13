// 功能：构造 WMServiceItemFactory 对象。
// 名称：WMServiceItemFactory
// 地址：0x172ac
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMServiceItemFactory::WMServiceItemFactory() */

void __thiscall network::WMServiceItemFactory::WMServiceItemFactory(WMServiceItemFactory *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return;
}
