// 功能：实现 dec：处理相关业务逻辑；调用 QTextStream::setIntegerBase，返回处理结果。
// 名称：dec
// 地址：0x4155d4a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* dec(QTextStream&) */

QTextStream * dec(QTextStream *param_1)

{
  QTextStream::setIntegerBase(param_1,10);
  return param_1;
}
