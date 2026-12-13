// 功能：功能未能确认；可见对 QWidget::hide、QWidget::show 的调用。
// 名称：setbtnNum
// 地址：0x41e9f08a
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDialog::setbtnNum(int) */

void ComDialog::setbtnNum(int param_1)

{
  int iVar1;
  int in_r1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (in_r1 == 0) {
    QWidget::hide();
    return;
  }
  if (in_r1 == 1) {
    QWidget::show();
    QWidget::show();
    QWidget::hide();
    iVar1 = *(int *)(param_1 + 0x18);
    uVar3 = 0;
    uVar2 = 0;
  }
  else {
    if (in_r1 != 2) {
      return;
    }
    QWidget::show();
    QWidget::show();
    QWidget::show();
    iVar1 = *(int *)(param_1 + 0x18);
    uVar3 = 0x14;
    uVar2 = 0x20;
  }
  QSpacerItem::changeSize(*(undefined4 *)(iVar1 + 0x48),uVar2,uVar3);
  return;
}
