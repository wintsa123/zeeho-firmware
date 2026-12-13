// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x70) 的值。
// 名称：graphicsItem
// 地址：0x41963a92
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::graphicsItem() const */

undefined4 __thiscall QGraphicsLayoutItem::graphicsItem(QGraphicsLayoutItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x70);
}
