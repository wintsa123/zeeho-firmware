// 功能：通过过程链接表转发对 QColor::setNamedColor 的调用。
// 名称：setNamedColor
// 地址：0x47b1c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QColor::setNamedColor(QString *param_1)

{
  setNamedColor(param_1);
  return;
}
