// 功能：功能未能确认；可见对 QWidget::focusWidget、QGraphicsItem::setFlag 的调用。
// 名称：FUN_4196467e
// 地址：0x4196467e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196467e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QWidget *this;
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xb4);
  if (iVar3 != 0) {
    iVar3 = iVar3 + -8;
  }
  this = (QWidget *)FUN_4186e0fe(param_1 + 0xfc);
  if (this == (QWidget *)0x0) {
    return;
  }
  iVar1 = QWidget::focusWidget(this);
  if (iVar1 == 0) {
    iVar1 = FUN_4186e0fe(param_1 + 0xfc);
  }
  uVar2 = FUN_418739be(iVar1,0xe);
  QGraphicsItem::setFlag((QGraphicsItem *)(iVar3 + 8),0x1000,uVar2,param_4);
  return;
}
