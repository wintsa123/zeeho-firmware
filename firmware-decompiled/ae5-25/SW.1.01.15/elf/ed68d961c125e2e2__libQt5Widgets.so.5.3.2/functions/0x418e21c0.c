// 功能：功能未能确认；可见对 QWidgetLineControl::insert 的调用。
// 名称：insert
// 地址：0x418e21c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::insert(QString const&) */

void QLineEdit::insert(QString *param_1)

{
  QString *in_r1;

  QWidgetLineControl::insert(*(QWidgetLineControl **)(*(int *)(param_1 + 4) + 0x100),in_r1);
  return;
}
