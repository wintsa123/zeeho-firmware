// 功能：功能未能确认；可见对 QToolButton::QToolButton、QString::fromLatin1_helper 的调用。
// 名称：FUN_41902ea6
// 地址：0x41902ea6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QToolButton * FUN_41902ea6(QToolButton *param_1,QWidget *param_2,undefined4 param_3)

{
  QWidget *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QToolButton::QToolButton(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_41995994_1_41a32b74;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41995a3c_1_41a32c50;
  local_14 = (QWidget *)QString::fromLatin1_helper("qt_toolbar_ext_button",0x15);
  QObject::setObjectName((QString *)param_1);
  FUN_4186e0ca((QSizePolicy *)&local_14);
  QToolButton::setAutoRaise(param_1,true);
  FUN_41902e3c(param_1,1);
  local_14 = (QWidget *)0x110000;
  QSizePolicy::setControlType((QSizePolicy *)&local_14,1);
  QWidget::setSizePolicy(param_1,local_14);
  QAbstractButton::setCheckable((QAbstractButton *)param_1,true);
  return param_1;
}
