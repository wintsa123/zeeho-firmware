// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0xab) & 7) >> 2 的值。
// 名称：acceptTouchEvents
// 地址：0x41954f6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::acceptTouchEvents() const */

uint __thiscall QGraphicsItem::acceptTouchEvents(QGraphicsItem *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0xab) & 7) >> 2;
}
