// 功能：构造 QTextImageFormat 对象。
// 名称：QTextImageFormat
// 地址：0x41b231d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextImageFormat::QTextImageFormat(QTextFormat const&) */

QTextImageFormat * __thiscall
QTextImageFormat::QTextImageFormat(QTextImageFormat *this,QTextFormat *param_1)

{
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)this,param_1);
  return this;
}
