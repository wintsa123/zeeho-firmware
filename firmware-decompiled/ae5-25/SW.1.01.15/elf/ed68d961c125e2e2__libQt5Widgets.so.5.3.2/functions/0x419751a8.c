// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0xc) + 0x2c) 的值。
// 名称：possibleActions
// 地址：0x419751a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::possibleActions() const */

undefined4 __thiscall
QGraphicsSceneDragDropEvent::possibleActions(QGraphicsSceneDragDropEvent *this)

{
  return *(undefined4 *)(*(int *)(this + 0xc) + 0x2c);
}
