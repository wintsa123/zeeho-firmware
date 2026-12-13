// 功能：将调用转交给 boundingRect。
// 名称：boundingRect
// 地址：0x16eeae
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to BatteryItem::boundingRect() const */

void __thiscall BatteryItem::boundingRect(BatteryItem *this)

{
  boundingRect(this + -8);
  return;
}
