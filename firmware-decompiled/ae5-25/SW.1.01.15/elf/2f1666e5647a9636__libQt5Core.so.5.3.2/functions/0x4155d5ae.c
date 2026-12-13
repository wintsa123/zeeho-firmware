// 功能：功能未能确认；可见对 QTextStream::setRealNumberNotation 的调用。
// 名称：scientific
// 地址：0x4155d5ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* scientific(QTextStream&) */

QTextStream * scientific(QTextStream *param_1)

{
  QTextStream::setRealNumberNotation(param_1,2);
  return param_1;
}
