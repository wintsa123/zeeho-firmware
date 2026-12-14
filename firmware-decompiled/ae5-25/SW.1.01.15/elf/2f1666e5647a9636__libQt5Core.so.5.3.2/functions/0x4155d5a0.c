// 功能：实现 fixed：处理相关业务逻辑；调用 QTextStream::setRealNumberNotation，返回处理结果。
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
