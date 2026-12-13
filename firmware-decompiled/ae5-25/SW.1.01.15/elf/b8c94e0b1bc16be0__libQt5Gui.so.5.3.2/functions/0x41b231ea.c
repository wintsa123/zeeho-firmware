// 功能：构造 QTextTableCellFormat 对象。
// 名称：QTextTableCellFormat
// 地址：0x41b231ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCellFormat::QTextTableCellFormat(QTextFormat const&) */

QTextTableCellFormat * __thiscall
QTextTableCellFormat::QTextTableCellFormat(QTextTableCellFormat *this,QTextFormat *param_1)

{
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)this,param_1);
  return this;
}
