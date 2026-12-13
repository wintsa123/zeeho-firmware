// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0xd8 处的操作。
// 名称：dragLeaveEvent
// 地址：0x419697f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::dragLeaveEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsScene::dragLeaveEvent(QGraphicsScene *this,QGraphicsSceneDragDropEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0xd8) != 0) {
    FUN_419697a8(iVar1,*(int *)(iVar1 + 0xd8),param_1);
    *(undefined4 *)(iVar1 + 0xd8) = 0;
  }
  return;
}
