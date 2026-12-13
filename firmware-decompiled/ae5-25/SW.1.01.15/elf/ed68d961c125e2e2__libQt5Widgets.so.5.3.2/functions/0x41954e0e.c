// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x9c) 的值。
// 名称：panelModality
// 地址：0x41954e0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::panelModality() const */

undefined4 __thiscall QGraphicsItem::panelModality(QGraphicsItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x9c);
}
