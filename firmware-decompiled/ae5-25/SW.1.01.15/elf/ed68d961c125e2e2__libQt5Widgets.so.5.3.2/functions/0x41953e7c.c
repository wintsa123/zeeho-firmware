// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0x10) + 4) 的值。
// 名称：boundingRect
// 地址：0x41953e7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::boundingRect() const */

undefined4 __thiscall QGraphicsTextItem::boundingRect(QGraphicsTextItem *this)

{
  return *(undefined4 *)(*(int *)(this + 0x10) + 4);
}
