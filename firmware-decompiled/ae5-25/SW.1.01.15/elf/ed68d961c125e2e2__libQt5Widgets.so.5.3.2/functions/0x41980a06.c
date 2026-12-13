// 功能：功能未能确认；可见对 QGraphicsWidget::testAttribute、QGraphicsItem::parentWidget 的调用。
// 名称：FUN_41980a06
// 地址：0x41980a06
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980a06(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xb4);
  if (iVar4 != 0) {
    iVar4 = iVar4 + -8;
  }
  iVar1 = QGraphicsWidget::testAttribute(iVar4,0x39);
  if (iVar1 != 0) {
    return;
  }
  iVar4 = QGraphicsItem::parentWidget((QGraphicsItem *)(iVar4 + 8));
  if (iVar4 == 0) {
    uVar2 = QGuiApplication::layoutDirection();
    uVar3 = extraout_r2_00;
  }
  else {
    uVar2 = QGraphicsWidget::layoutDirection();
    uVar3 = extraout_r2;
  }
  FUN_4198097a(param_1,uVar2,uVar3,param_4);
  return;
}
