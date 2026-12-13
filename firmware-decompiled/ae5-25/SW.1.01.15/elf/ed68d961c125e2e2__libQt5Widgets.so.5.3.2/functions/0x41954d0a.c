// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x40) 的值。
// 名称：parentItem
// 地址：0x41954d0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::parentItem() const */

undefined4 __thiscall QGraphicsItem::parentItem(QGraphicsItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x40);
}
