// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsWidget::testAttribute、QGraphicsItem::parentWidget、QGuiApplication::layoutDirection、QGraphicsWidget::layoutDirection、FUN_4198097a，根据条件分支处理，读写参数对象字段。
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
