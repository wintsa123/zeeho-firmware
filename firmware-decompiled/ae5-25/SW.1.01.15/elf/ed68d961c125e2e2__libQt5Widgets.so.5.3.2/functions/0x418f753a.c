// 功能：功能未能确认；可见对 QAbstractButton::QAbstractButton、QWidget::setFocusPolicy 的调用。
// 名称：FUN_418f753a
// 地址：0x418f753a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractButton * FUN_418f753a(QAbstractButton *param_1,QWidget *param_2,undefined4 param_3)

{
  QAbstractButton *pQStack_18;
  QWidget *pQStack_14;
  undefined4 uStack_10;

  pQStack_18 = param_1;
  pQStack_14 = param_2;
  uStack_10 = param_3;
  QAbstractButton::QAbstractButton(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_41995872_1_41a32968;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_419958e8_1_41a32a44;
  QWidget::setFocusPolicy((QWidget *)param_1,0);
  QCursor::QCursor((QCursor *)&pQStack_18,0);
  QWidget::setCursor((QCursor *)param_1);
  QCursor::~QCursor((QCursor *)&pQStack_18);
  FUN_418f7500((QCursor *)&pQStack_18,param_1);
  QWidget::resize((QWidget *)param_1,(QSize *)&pQStack_18);
  return param_1;
}
