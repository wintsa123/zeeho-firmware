// 功能：析构 WMServiceItem 对象。
// 名称：~WMServiceItem
// 地址：0x166f4
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000166aa) */
/* WARNING: Removing unreachable block (ram,0x000166b0) */
/* network::WMServiceItem::~WMServiceItem() */

WMServiceItem * __thiscall network::WMServiceItem::~WMServiceItem(WMServiceItem *this)

{
  *(undefined4 *)this = 0x290d0;
  *(undefined4 *)(this + 4) = 0x29100;
  accessory::ServiceItem::~ServiceItem((ServiceItem *)this);
  return this;
}
