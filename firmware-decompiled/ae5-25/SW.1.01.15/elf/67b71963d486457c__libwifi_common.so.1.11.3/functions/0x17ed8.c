// 功能：析构 WMServiceItemFactory 对象。
// 名称：~WMServiceItemFactory
// 地址：0x17ed8
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017e88) */
/* WARNING: Removing unreachable block (ram,0x00017e76) */
/* WARNING: Removing unreachable block (ram,0x00017e7e) */
/* WARNING: Removing unreachable block (ram,0x00017e6c) */
/* network::WMServiceItemFactory::~WMServiceItemFactory() */

WMServiceItemFactory * __thiscall
network::WMServiceItemFactory::~WMServiceItemFactory(WMServiceItemFactory *this)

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
