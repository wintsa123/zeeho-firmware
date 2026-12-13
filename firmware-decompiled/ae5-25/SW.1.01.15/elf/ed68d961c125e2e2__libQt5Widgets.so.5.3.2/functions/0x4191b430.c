// 功能：将调用转交给 QProgressBar::minimum。
// 名称：minimum
// 地址：0x4191b430
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::minimum() const */

void __thiscall QProgressDialog::minimum(QProgressDialog *this)

{
  QProgressBar::minimum(*(QProgressBar **)(*(int *)(this + 4) + 0x15c));
  return;
}
