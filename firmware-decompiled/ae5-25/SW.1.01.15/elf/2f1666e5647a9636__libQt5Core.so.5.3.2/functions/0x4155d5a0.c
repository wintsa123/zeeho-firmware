// 功能：功能未能确认；可见对 QTextStream::setRealNumberNotation 的调用。
// 名称：fixed
// 地址：0x4155d5a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* fixed(QTextStream&) */

QTextStream * fixed(QTextStream *param_1)

{
  QTextStream::setRealNumberNotation(param_1,1);
  return param_1;
}
