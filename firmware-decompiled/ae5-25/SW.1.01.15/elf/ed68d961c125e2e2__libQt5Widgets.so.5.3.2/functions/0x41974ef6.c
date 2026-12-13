// 功能：QGraphicsSceneContextMenuEvent：设置 Modifiers。
// 名称：setModifiers
// 地址：0x41974ef6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneContextMenuEvent::setModifiers(QFlags<Qt::KeyboardModifier>) */

void __thiscall
QGraphicsSceneContextMenuEvent::setModifiers
          (QGraphicsSceneContextMenuEvent *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0x24) = param_2;
  return;
}
