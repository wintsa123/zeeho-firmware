// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 4) + 0x2c) 的值。
// 名称：pos
// 地址：0x41955250
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::pos() const */

undefined8 __thiscall QGraphicsItem::pos(QGraphicsItem *this)

{
  return *(undefined8 *)(*(int *)(this + 4) + 0x2c);
}
