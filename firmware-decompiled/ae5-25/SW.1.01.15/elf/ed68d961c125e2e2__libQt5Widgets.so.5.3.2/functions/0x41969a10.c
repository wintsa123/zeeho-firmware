// 功能：功能未能确认；可见对 QGraphicsItem::flags 的调用。
// 名称：inputMethodEvent
// 地址：0x41969a10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::inputMethodEvent(QInputMethodEvent*) */

void QGraphicsScene::inputMethodEvent(QInputMethodEvent *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  if ((*(QGraphicsItem **)(iVar2 + 0xa8) == (QGraphicsItem *)0x0) ||
     (iVar1 = QGraphicsItem::flags(*(QGraphicsItem **)(iVar2 + 0xa8)), -1 < iVar1 << 0x13)) {
    return;
  }
  FUN_41969706(iVar2,*(undefined4 *)(iVar2 + 0xa8));
  return;
}
