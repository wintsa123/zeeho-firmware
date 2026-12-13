// 功能：QGraphicsSceneHelpEvent：设置 ScenePos。
// 名称：setScenePos
// 地址：0x419750a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneHelpEvent::setScenePos(QPointF const&) */

void __thiscall QGraphicsSceneHelpEvent::setScenePos(QGraphicsSceneHelpEvent *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  return;
}
