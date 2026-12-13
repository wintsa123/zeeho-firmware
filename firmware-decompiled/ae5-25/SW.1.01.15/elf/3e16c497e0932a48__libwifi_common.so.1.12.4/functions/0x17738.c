// 功能：构造 ServiceItem 对象。
// 名称：ServiceItem
// 地址：0x17738
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* accessory::ServiceItem::ServiceItem() */

ServiceItem * __thiscall accessory::ServiceItem::ServiceItem(ServiceItem *this)

{
  SerializationBase::SerializationBase((SerializationBase *)this);
  *(undefined4 *)this = 0x28fc0;
  *(undefined4 *)(this + 4) = 0x28ff0;
  return this;
}
