// 功能：QGraphicsSceneDragDropEvent：设置 DropAction。
// 名称：setDropAction
// 地址：0x419751ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::setDropAction(Qt::DropAction) */

void __thiscall
QGraphicsSceneDragDropEvent::setDropAction(QGraphicsSceneDragDropEvent *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0x34) = param_2;
  return;
}
