// 功能：构造 WMServiceItem 对象。
// 名称：WMServiceItem
// 地址：0x1648c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMServiceItem::WMServiceItem() */

WMServiceItem * __thiscall network::WMServiceItem::WMServiceItem(WMServiceItem *this)

{
  accessory::ServiceItem::ServiceItem((ServiceItem *)this);
  *(undefined4 *)this = 0x2b9ac;
  *(undefined4 *)(this + 4) = 0x2b9dc;
  return this;
}
