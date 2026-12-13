// 功能：功能未能确认；可见对 QTextObject::docHandle、tableCellFormatIndex 的调用。
// 名称：format
// 地址：0x41b432e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCell::format() const */

void QTextTableCell::format(void)

{
  undefined4 *in_r1;

  QTextObject::docHandle((QTextObject *)*in_r1);
  tableCellFormatIndex();
  FUN_41b1d890();
  FUN_41b25e38();
  return;
}
