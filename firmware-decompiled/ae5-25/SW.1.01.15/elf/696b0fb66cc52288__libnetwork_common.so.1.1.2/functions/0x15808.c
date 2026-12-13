// 功能：构造 NMServiceItem 对象。
// 名称：NMServiceItem
// 地址：0x15808
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceItem::NMServiceItem() */

NMServiceItem * __thiscall network::NMServiceItem::NMServiceItem(NMServiceItem *this)

{
  accessory::ServiceItem::ServiceItem((ServiceItem *)this);
  *(undefined4 *)this = 0x27390;
  *(undefined4 *)(this + 4) = 0x273c0;
  return this;
}
