// 功能：构造 WMServiceItem 对象。
// 名称：WMServiceItem
// 地址：0x1750c
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMServiceItem::WMServiceItem() */

WMServiceItem * __thiscall network::WMServiceItem::WMServiceItem(WMServiceItem *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  accessory::ServiceItem::ServiceItem((ServiceItem *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[5];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
