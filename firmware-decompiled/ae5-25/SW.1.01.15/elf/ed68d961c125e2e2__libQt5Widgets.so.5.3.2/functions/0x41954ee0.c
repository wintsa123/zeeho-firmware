// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x4c) 的值。
// 名称：graphicsEffect
// 地址：0x41954ee0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::graphicsEffect() const */

undefined4 __thiscall QGraphicsItem::graphicsEffect(QGraphicsItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x4c);
}
