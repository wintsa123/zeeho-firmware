// 功能：功能未能确认；可见对 QTextStream::numberFlags、QTextStream::setNumberFlags 的调用。
// 名称：noforcepoint
// 地址：0x4155d532
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* noforcepoint(QTextStream&) */

QTextStream * noforcepoint(QTextStream *param_1)

{
  uint uVar1;

  uVar1 = QTextStream::numberFlags(param_1);
  QTextStream::setNumberFlags(param_1,uVar1 & 0xfffffffd);
  return param_1;
}
