// 功能：析构 WMServiceItem 对象。
// 名称：~WMServiceItem
// 地址：0x166ec
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000166ce) */
/* WARNING: Removing unreachable block (ram,0x000166c6) */
/* WARNING: Removing unreachable block (ram,0x000166d8) */
/* network::WMServiceItem::~WMServiceItem() */

WMServiceItem * __thiscall network::WMServiceItem::~WMServiceItem(WMServiceItem *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[5];
  accessory::ServiceItem::~ServiceItem((ServiceItem *)this);
  return this;
}
