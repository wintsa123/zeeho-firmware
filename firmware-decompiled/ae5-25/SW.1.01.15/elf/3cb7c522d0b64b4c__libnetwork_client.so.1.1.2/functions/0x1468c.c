// 功能：构造 NMServiceItem 对象。
// 名称：NMServiceItem
// 地址：0x1468c
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceItem::NMServiceItem() */

NMServiceItem * __thiscall network::NMServiceItem::NMServiceItem(NMServiceItem *this)

{
  accessory::ServiceItem::ServiceItem((ServiceItem *)this);
  *(undefined4 *)this = 0x26c04;
  *(undefined4 *)(this + 4) = 0x26c34;
  return this;
}
