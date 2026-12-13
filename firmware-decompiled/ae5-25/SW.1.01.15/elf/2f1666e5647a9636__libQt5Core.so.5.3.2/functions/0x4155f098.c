// 功能：功能未能确认；可见对 QTextStream::flush 的调用。
// 名称：flush
// 地址：0x4155f098
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* flush(QTextStream&) */

QTextStream * flush(QTextStream *param_1)

{
  QTextStream::flush(param_1);
  return param_1;
}
