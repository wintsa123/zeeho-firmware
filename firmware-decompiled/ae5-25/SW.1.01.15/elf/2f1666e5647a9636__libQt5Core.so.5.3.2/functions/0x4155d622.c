// 功能：功能未能确认；可见对 QTextStream::setGenerateByteOrderMark 的调用。
// 名称：bom
// 地址：0x4155d622
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* bom(QTextStream&) */

QTextStream * bom(QTextStream *param_1)

{
  QTextStream::setGenerateByteOrderMark(param_1,true);
  return param_1;
}
