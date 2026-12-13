// 功能：功能未能确认；可见对 QTextStream::setIntegerBase 的调用。
// 名称：bin
// 地址：0x4155d48c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* bin(QTextStream&) */

QTextStream * bin(QTextStream *param_1)

{
  QTextStream::setIntegerBase(param_1,2);
  return param_1;
}
