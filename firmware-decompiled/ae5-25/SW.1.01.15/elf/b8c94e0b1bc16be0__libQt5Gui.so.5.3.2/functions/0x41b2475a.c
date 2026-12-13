// 功能：构造 QTextTableCellFormat 对象。
// 名称：QTextTableCellFormat
// 地址：0x41b2475a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCellFormat::QTextTableCellFormat() */

QTextTableCellFormat * __thiscall
QTextTableCellFormat::QTextTableCellFormat(QTextTableCellFormat *this)

{
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)this);
  FUN_41b25e38(this,3);
  return this;
}
