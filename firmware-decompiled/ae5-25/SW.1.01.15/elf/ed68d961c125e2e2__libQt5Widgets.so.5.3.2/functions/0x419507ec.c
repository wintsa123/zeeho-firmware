// 功能：功能未能确认；可见对 QLineEdit::QLineEdit、QObject::connect 的调用。
// 名称：FUN_419507ec
// 地址：0x419507ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QLineEdit * FUN_419507ec(QLineEdit *param_1,QWidget *param_2)

{
  Connection aCStack_14 [8];

  QLineEdit::QLineEdit(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_41996994_1_41a335ec;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41996a28_1_41a336bc;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  param_1[0x1c] = (QLineEdit)0x0;
  QObject::connect(aCStack_14,param_1,"2textChanged(QString)",param_1,"1resizeToContents()",0);
  QMetaObject::Connection::~Connection(aCStack_14);
  FUN_41950758(param_1);
  return param_1;
}
