// 功能：实现 showbase：处理相关业务逻辑；调用 QTextStream::numberFlags、QTextStream::setNumberFlags，返回处理结果。
// 名称：showbase
// 地址：0x4155d4c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* showbase(QTextStream&) */

QTextStream * showbase(QTextStream *param_1)

{
  uint uVar1;

  uVar1 = QTextStream::numberFlags(param_1);
  QTextStream::setNumberFlags(param_1,uVar1 | 1);
  return param_1;
}
