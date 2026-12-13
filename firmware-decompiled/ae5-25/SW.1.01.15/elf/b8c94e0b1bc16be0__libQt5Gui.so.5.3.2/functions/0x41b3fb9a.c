// 功能：功能未能确认；可见对 QTextDocument::toPlainText 的调用。
// 名称：toPlainText
// 地址：0x41b3fb9a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentFragment::toPlainText() const */

void QTextDocumentFragment::toPlainText(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    QTextDocument::toPlainText();
  }
  return;
}
