// 功能：功能未能确认；可见对 QTextStream::numberFlags、QTextStream::setNumberFlags 的调用。
// 名称：noforcesign
// 地址：0x4155d51c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* noforcesign(QTextStream&) */

QTextStream * noforcesign(QTextStream *param_1)

{
  uint uVar1;

  uVar1 = QTextStream::numberFlags(param_1);
  QTextStream::setNumberFlags(param_1,uVar1 & 0xfffffffb);
  return param_1;
}
