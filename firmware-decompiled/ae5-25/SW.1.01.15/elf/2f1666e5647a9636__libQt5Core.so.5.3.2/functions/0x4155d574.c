// 功能：实现 lowercasebase：处理相关业务逻辑；调用 QTextStream::numberFlags、QTextStream::setNumberFlags，返回处理结果。
// 名称：lowercasebase
// 地址：0x4155d574
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* lowercasebase(QTextStream&) */

QTextStream * lowercasebase(QTextStream *param_1)

{
  uint uVar1;

  uVar1 = QTextStream::numberFlags(param_1);
  QTextStream::setNumberFlags(param_1,uVar1 & 0xfffffff7);
  return param_1;
}
