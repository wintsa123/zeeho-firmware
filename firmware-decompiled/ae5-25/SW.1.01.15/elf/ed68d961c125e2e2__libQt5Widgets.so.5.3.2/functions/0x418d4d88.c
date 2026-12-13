// 功能：功能未能确认；可见对 QAbstractButton::QAbstractButton、QWidget::setFocusPolicy 的调用。
// 名称：FUN_418d4d88
// 地址：0x418d4d88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractButton * FUN_418d4d88(QAbstractButton *param_1,QWidget *param_2)

{
  QAbstractButton::QAbstractButton(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_418d4a9a_1_41a2a080;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418d6b64_1_41a2a15c;
  QWidget::setFocusPolicy((QWidget *)param_1,0);
  return param_1;
}
