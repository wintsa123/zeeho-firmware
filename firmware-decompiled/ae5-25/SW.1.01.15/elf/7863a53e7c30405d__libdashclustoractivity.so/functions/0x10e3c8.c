// 功能：功能未能确认；可见对 QWidget::hide 的调用。
// 名称：autoLightHide
// 地址：0x10e3c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::autoLightHide() */

void FnClickDialog::autoLightHide(void)

{
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  return;
}
