// 功能：功能未能确认；可见对 QDateTime 的调用。
// 名称：validate
// 地址：0x418d0cd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::validate(QString&, int&) const */

undefined4 QDateTimeEdit::validate(QString *param_1,int *param_2)

{
  undefined4 in_r2;
  QDateTime aQStack_c [4];

  FUN_418d0a26(aQStack_c,*(undefined4 *)(param_1 + 4),param_2);
  QDateTime::~QDateTime(aQStack_c);
  return in_r2;
}
