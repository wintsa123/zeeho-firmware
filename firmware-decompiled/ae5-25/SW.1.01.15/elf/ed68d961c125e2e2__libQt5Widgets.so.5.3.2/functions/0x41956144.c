// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xb8) 的值。
// 名称：line
// 地址：0x41956144
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLineItem::line() const */

undefined4 __thiscall QGraphicsLineItem::line(QGraphicsLineItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xb8);
}
