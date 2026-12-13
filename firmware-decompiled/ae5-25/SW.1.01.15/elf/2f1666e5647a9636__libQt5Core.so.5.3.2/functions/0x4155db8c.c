// 功能：功能未能确认；可见对 QTextStream::skipWhiteSpace 的调用。
// 名称：ws
// 地址：0x4155db8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* ws(QTextStream&) */

QTextStream * ws(QTextStream *param_1)

{
  QTextStream::skipWhiteSpace(param_1);
  return param_1;
}
