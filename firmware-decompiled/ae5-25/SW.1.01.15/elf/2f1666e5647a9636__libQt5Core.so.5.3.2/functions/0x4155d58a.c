// 功能：实现 lowercasedigits：处理相关业务逻辑；调用 QTextStream::numberFlags、QTextStream::setNumberFlags，返回处理结果。
// 名称：lowercasedigits
// 地址：0x4155d58a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* lowercasedigits(QTextStream&) */

QTextStream * lowercasedigits(QTextStream *param_1)

{
  uint uVar1;

  uVar1 = QTextStream::numberFlags(param_1);
  QTextStream::setNumberFlags(param_1,uVar1 & 0xffffffef);
  return param_1;
}
