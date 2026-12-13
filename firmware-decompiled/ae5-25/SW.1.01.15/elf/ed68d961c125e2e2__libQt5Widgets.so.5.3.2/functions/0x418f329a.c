// 功能：功能未能确认；可见对 QLineEdit::displayText 的调用。
// 名称：cleanText
// 地址：0x418f329a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::cleanText() const */

void QDoubleSpinBox::cleanText(void)

{
  QLineEdit aQStack_14 [4];

  QLineEdit::displayText(aQStack_14);
  FUN_418c138c();
  FUN_4186e0ca(aQStack_14);
  return;
}
