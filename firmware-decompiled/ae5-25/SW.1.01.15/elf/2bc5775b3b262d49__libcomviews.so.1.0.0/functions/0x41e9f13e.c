// 功能：TopDialog：设置 BtnShow。
// 名称：setBtnShow
// 地址：0x41e9f13e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TopDialog::setBtnShow(TopDialog::BtnFlag) */

void TopDialog::setBtnShow(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = param_2;
  if ((param_2 & 1) == 0) {
    QWidget::hide();
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    QWidget::show();
    uVar2 = 0x14;
    uVar1 = 0x1e;
  }
  QSpacerItem::changeSize(*(undefined4 *)(param_1 + 0x30),uVar1,uVar2,1,1,uVar3,param_3);
  if ((param_2 & 2) == 0) {
    QWidget::hide();
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    QWidget::show();
    uVar2 = 0x14;
    uVar1 = 0x1e;
  }
  QSpacerItem::changeSize(*(undefined4 *)(param_1 + 0x34),uVar1,uVar2,1,1);
  return;
}
