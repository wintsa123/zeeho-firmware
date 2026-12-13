// 功能：QGraphicsSceneContextMenuEvent：设置 Reason。
// 名称：setReason
// 地址：0x41974f02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneContextMenuEvent::setReason(QGraphicsSceneContextMenuEvent::Reason) */

void __thiscall
QGraphicsSceneContextMenuEvent::setReason(QGraphicsSceneContextMenuEvent *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0x28) = param_2;
  return;
}
