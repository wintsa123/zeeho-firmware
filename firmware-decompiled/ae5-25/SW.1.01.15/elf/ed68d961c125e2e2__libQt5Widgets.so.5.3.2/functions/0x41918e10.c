// 功能：功能未能确认；可见对 QTextEdit::toPlainText 的调用。
// 名称：detailedText
// 地址：0x41918e10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::detailedText() const */

void QMessageBox::detailedText(void)

{
  QTextEdit *in_r0;
  int in_r1;

  if (*(int *)(*(int *)(in_r1 + 4) + 0x17c) == 0) {
    *(undefined4 **)in_r0 = &QArrayData::shared_null;
  }
  else {
    QTextEdit::toPlainText(in_r0);
  }
  return;
}
