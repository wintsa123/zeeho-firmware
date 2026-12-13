// 功能：QGraphicsSceneWheelEvent：设置 Orientation。
// 名称：setOrientation
// 地址：0x41974e2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneWheelEvent::setOrientation(Qt::Orientation) */

void __thiscall
QGraphicsSceneWheelEvent::setOrientation(QGraphicsSceneWheelEvent *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0x30) = param_2;
  return;
}
