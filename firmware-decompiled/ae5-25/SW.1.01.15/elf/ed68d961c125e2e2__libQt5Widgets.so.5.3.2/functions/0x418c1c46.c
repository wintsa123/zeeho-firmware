// 功能：功能未能确认；可见对 QStyleOptionSpinBox::QStyleOptionSpinBox、QAbstractSpinBox::initStyleOption 的调用。
// 名称：FUN_418c1c46
// 地址：0x418c1c46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c1c46(int param_1)

{
  int *piVar1;
  QStyleOptionSpinBox *this;
  QWidget *this_00;
  QRect aQStack_6c [16];
  QStyleOptionSpinBox aQStack_5c [48];
  undefined4 local_2c;

  this = *(QStyleOptionSpinBox **)(param_1 + 4);
  QStyleOptionSpinBox::QStyleOptionSpinBox(aQStack_5c);
  QAbstractSpinBox::initStyleOption(this);
  this_00 = *(QWidget **)(param_1 + 0x100);
  local_2c = 8;
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x6c))(aQStack_6c,piVar1,0,aQStack_5c,8,this);
  QWidget::setGeometry(this_00,aQStack_6c);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_5c);
  return;
}
