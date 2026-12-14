// 功能：实现 ws：处理相关业务逻辑；调用 QTextStream::skipWhiteSpace，返回处理结果。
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
