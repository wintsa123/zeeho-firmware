// 功能：将调用转交给 QDialogButtonBox::buttonRole。
// 名称：buttonRole
// 地址：0x41918dda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::buttonRole(QAbstractButton*) const */

void __thiscall QMessageBox::buttonRole(QMessageBox *this,QAbstractButton *param_1)

{
  QDialogButtonBox::buttonRole(*(QDialogButtonBox **)(*(int *)(this + 4) + 0x160),param_1);
  return;
}
