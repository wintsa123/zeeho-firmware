// 功能：将调用转交给 boundingRect。
// 名称：boundingRect
// 地址：0x4fa5a
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to ChargeItem::boundingRect() const */

void __thiscall ChargeItem::boundingRect(ChargeItem *this)

{
  boundingRect(this + -8);
  return;
}
