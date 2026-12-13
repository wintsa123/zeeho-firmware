// 功能：QGraphicsSceneHoverEvent：设置 LastScreenPos。
// 名称：setLastScreenPos
// 地址：0x41975028
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneHoverEvent::setLastScreenPos(QPoint const&) */

void __thiscall
QGraphicsSceneHoverEvent::setLastScreenPos(QGraphicsSceneHoverEvent *this,QPoint *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x38) = uVar1;
  return;
}
