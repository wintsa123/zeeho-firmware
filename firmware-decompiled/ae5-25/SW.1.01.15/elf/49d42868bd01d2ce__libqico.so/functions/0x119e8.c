// 功能：通过过程链接表转发对 QIODevice::ungetChar 的调用。
// 名称：ungetChar
// 地址：0x119e8
// 组件：libqico.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QIODevice::ungetChar(char param_1)

{
  ungetChar(param_1);
  return;
}
