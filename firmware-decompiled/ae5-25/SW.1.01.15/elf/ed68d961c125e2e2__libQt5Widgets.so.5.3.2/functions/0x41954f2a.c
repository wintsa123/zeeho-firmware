// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0xa5) & 7) >> 2 的值。
// 名称：acceptHoverEvents
// 地址：0x41954f2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::acceptHoverEvents() const */

uint __thiscall QGraphicsItem::acceptHoverEvents(QGraphicsItem *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0xa5) & 7) >> 2;
}
