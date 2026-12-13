// 功能：功能未能确认；可见对 QStyleOptionFrame::QStyleOptionFrame、QLineEdit::initStyleOption 的调用。
// 名称：FUN_418e1598
// 地址：0x418e1598
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QIcon * FUN_418e1598(QIcon *param_1,int param_2)

{
  int *piVar1;
  QLineEdit *this;
  QPixmap aQStack_70 [24];
  QStyleOptionFrame aQStack_58 [68];

  this = *(QLineEdit **)(param_2 + 4);
  QStyleOptionFrame::QStyleOptionFrame(aQStack_58);
  QLineEdit::initStyleOption(this,aQStack_58);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x7c))(aQStack_70,piVar1,0x46,aQStack_58,this);
  QIcon::QIcon(param_1,aQStack_70);
  QPixmap::~QPixmap(aQStack_70);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_58);
  return param_1;
}
