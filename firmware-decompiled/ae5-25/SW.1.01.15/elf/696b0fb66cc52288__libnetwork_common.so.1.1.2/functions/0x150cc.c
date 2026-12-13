// 功能：析构 ServiceItem 对象。
// 名称：~ServiceItem
// 地址：0x150cc
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* accessory::ServiceItem::~ServiceItem() */

ServiceItem * __thiscall accessory::ServiceItem::~ServiceItem(ServiceItem *this)

{
  ~ServiceItem(this);
  operator_delete(this,0xc);
  return this;
}
