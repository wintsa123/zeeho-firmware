// 功能：将调用转交给 QDialogButtonBox::button。
// 名称：button
// 地址：0x41918d28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::button(QMessageBox::StandardButton) const */

void QMessageBox::button(int param_1)

{
  QDialogButtonBox::button(*(QDialogButtonBox **)(*(int *)(param_1 + 4) + 0x160));
  return;
}
