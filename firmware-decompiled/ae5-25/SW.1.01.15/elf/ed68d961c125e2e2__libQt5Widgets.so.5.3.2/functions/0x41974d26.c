// 功能：QGraphicsSceneMouseEvent：设置 Buttons。
// 名称：setButtons
// 地址：0x41974d26
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMouseEvent::setButtons(QFlags<Qt::MouseButton>) */

void __thiscall
QGraphicsSceneMouseEvent::setButtons(QGraphicsSceneMouseEvent *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0x4c) = param_2;
  return;
}
