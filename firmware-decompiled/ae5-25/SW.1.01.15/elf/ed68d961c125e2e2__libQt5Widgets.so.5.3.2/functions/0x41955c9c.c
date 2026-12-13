// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xd0) 的值。
// 名称：rect
// 地址：0x41955c9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRectItem::rect() const */

undefined4 __thiscall QGraphicsRectItem::rect(QGraphicsRectItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xd0);
}
