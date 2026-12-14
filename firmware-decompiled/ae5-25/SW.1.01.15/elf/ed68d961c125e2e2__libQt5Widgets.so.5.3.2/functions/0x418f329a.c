// 功能：实现 cleanText：清理、释放相关资源或注销对象；调用 QDoubleSpinBox::cleanText、QLineEdit::displayText、FUN_418c138c、FUN_4186e0ca，返回处理结果。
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
