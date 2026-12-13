// 功能：构造 QTextTableFormat 对象。
// 名称：QTextTableFormat
// 地址：0x41b2324a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableFormat::QTextTableFormat(QTextFormat const&) */

QTextTableFormat * __thiscall
QTextTableFormat::QTextTableFormat(QTextTableFormat *this,QTextFormat *param_1)

{
  QTextFrameFormat::QTextFrameFormat((QTextFrameFormat *)this,param_1);
  return this;
}
