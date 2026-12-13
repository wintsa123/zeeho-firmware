// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xd0) 的值。
// 名称：rect
// 地址：0x41955cc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEllipseItem::rect() const */

undefined4 __thiscall QGraphicsEllipseItem::rect(QGraphicsEllipseItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xd0);
}
