// 功能：功能未能确认；可见对 QWidget::hide 的调用。
// 名称：autoLightHide
// 地址：0x7a9d2
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::autoLightHide() */

void FnClickDialog::autoLightHide(void)

{
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  return;
}
