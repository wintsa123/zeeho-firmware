// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 4) + 0xd4) 的值。
// 名称：offset
// 地址：0x41956180
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::offset() const */

undefined8 __thiscall QGraphicsPixmapItem::offset(QGraphicsPixmapItem *this)

{
  return *(undefined8 *)(*(int *)(this + 4) + 0xd4);
}
