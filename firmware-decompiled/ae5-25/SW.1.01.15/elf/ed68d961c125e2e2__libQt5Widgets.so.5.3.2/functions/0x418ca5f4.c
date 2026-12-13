// 功能：功能未能确认；可见对 QStyleOptionComboBox::QStyleOptionComboBox、QComboBox::initStyleOption 的调用。
// 名称：FUN_418ca5f4
// 地址：0x418ca5f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ca5f4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  QStyleOptionComboBox *this;
  QStyleOptionComboBox aQStack_78 [100];

  this = *(QStyleOptionComboBox **)(param_1 + 4);
  QStyleOptionComboBox::QStyleOptionComboBox(aQStack_78);
  QComboBox::initStyleOption(this);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  uVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x3a,aQStack_78,this,0);
  if (*(int *)(param_1 + 0x104) != 0) {
    QWidget::setLayoutDirection(*(int *)(param_1 + 0x104),uVar2);
  }
  if (*(int *)(param_1 + 0x108) != 0) {
    QWidget::setLayoutDirection(*(int *)(param_1 + 0x108),uVar2);
  }
  FUN_418b51e2(aQStack_78);
  return;
}
