// 功能：将调用转交给 QProgressBar::value。
// 名称：value
// 地址：0x4191b44e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::value() const */

void __thiscall QProgressDialog::value(QProgressDialog *this)

{
  QProgressBar::value(*(QProgressBar **)(*(int *)(this + 4) + 0x15c));
  return;
}
