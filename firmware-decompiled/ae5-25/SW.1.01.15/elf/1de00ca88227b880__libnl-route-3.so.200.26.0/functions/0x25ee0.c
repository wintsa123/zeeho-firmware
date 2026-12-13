// 功能：通过过程链接表转发对 clearerr 的调用。
// 名称：clearerr
// 地址：0x25ee0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void clearerr(FILE *__stream)

{
  clearerr(__stream);
  return;
}
