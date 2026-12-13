// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x3c) 的值。
// 名称：scene
// 地址：0x41954d04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::scene() const */

undefined4 __thiscall QGraphicsItem::scene(QGraphicsItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x3c);
}
