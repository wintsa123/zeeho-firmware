// 功能：构造 WMServiceItem 对象。
// 名称：WMServiceItem
// 地址：0x17784
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMServiceItem::WMServiceItem() */

WMServiceItem * __thiscall network::WMServiceItem::WMServiceItem(WMServiceItem *this)

{
  accessory::ServiceItem::ServiceItem((ServiceItem *)this);
  *(undefined4 *)this = 0x290d0;
  *(undefined4 *)(this + 4) = 0x29100;
  return this;
}
