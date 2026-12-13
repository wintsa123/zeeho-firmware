// 功能：析构 NMServiceItem 对象。
// 名称：~NMServiceItem
// 地址：0x15144
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000150fa) */
/* WARNING: Removing unreachable block (ram,0x00015100) */
/* network::NMServiceItem::~NMServiceItem() */

NMServiceItem * __thiscall network::NMServiceItem::~NMServiceItem(NMServiceItem *this)

{
  *(undefined4 *)this = 0x27390;
  *(undefined4 *)(this + 4) = 0x273c0;
  accessory::ServiceItem::~ServiceItem((ServiceItem *)this);
  return this;
}
