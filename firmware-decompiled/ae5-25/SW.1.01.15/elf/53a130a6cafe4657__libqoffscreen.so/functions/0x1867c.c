// 功能：通过过程链接表转发对 QIODevice::read 的调用。
// 名称：read
// 地址：0x1867c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QIODevice::read(longlong param_1)

{
  read(param_1);
  return;
}
