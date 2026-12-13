// 功能：析构 ChargeItem 对象。
// 名称：~ChargeItem
// 地址：0x4faa0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ChargeItem::~ChargeItem() */

ChargeItem * __thiscall ChargeItem::~ChargeItem(ChargeItem *this)

{
  ~ChargeItem(this);
  operator_delete(this);
  return this;
}
