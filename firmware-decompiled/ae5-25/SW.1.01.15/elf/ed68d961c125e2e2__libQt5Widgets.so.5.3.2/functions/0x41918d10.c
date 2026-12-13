// 功能：将调用转交给 QDialogButtonBox::standardButtons。
// 名称：standardButtons
// 地址：0x41918d10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::standardButtons() const */

void __thiscall QMessageBox::standardButtons(QMessageBox *this)

{
  QDialogButtonBox::standardButtons(*(QDialogButtonBox **)(*(int *)(this + 4) + 0x160));
  return;
}
