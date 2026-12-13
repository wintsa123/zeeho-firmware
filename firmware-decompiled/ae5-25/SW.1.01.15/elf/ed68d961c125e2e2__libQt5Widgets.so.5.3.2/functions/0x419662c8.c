// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0xd8 处的操作。
// 名称：dragEnterEvent
// 地址：0x419662c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::dragEnterEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsScene::dragEnterEvent(QGraphicsScene *this,QGraphicsSceneDragDropEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(iVar1 + 0xd8) = 0;
  *(undefined4 *)(iVar1 + 0xe0) = 0;
  param_1[10] = (QGraphicsSceneDragDropEvent)((byte)param_1[10] | 4);
  return;
}
