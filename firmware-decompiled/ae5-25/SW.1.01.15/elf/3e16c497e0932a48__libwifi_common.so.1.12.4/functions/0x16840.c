// 功能：析构 WMServiceItem 对象。
// 名称：~WMServiceItem
// 地址：0x16840
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000167f6) */
/* WARNING: Removing unreachable block (ram,0x000167fc) */
/* network::WMServiceItem::~WMServiceItem() */

WMServiceItem * __thiscall network::WMServiceItem::~WMServiceItem(WMServiceItem *this)

{
  *(undefined4 *)this = 0x290d0;
  *(undefined4 *)(this + 4) = 0x29100;
  accessory::ServiceItem::~ServiceItem((ServiceItem *)this);
  return this;
}
