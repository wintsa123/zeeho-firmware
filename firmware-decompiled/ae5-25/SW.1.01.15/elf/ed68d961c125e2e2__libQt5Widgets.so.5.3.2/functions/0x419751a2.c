// 功能：QGraphicsSceneDragDropEvent：设置 Modifiers。
// 名称：setModifiers
// 地址：0x419751a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::setModifiers(QFlags<Qt::KeyboardModifier>) */

void __thiscall
QGraphicsSceneDragDropEvent::setModifiers(QGraphicsSceneDragDropEvent *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0x28) = param_2;
  return;
}
