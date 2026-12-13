// 功能：将调用转交给 QDialogButtonBox::standardButton。
// 名称：standardButton
// 地址：0x41918d1e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::standardButton(QAbstractButton*) const */

void __thiscall QMessageBox::standardButton(QMessageBox *this,QAbstractButton *param_1)

{
  QDialogButtonBox::standardButton(*(QDialogButtonBox **)(*(int *)(this + 4) + 0x160),param_1);
  return;
}
