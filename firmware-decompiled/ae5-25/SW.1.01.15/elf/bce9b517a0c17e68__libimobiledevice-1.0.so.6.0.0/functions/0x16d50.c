// 功能：通过过程链接表转发对 rewind 的调用。
// 名称：rewind
// 地址：0x16d50
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewind(FILE *__stream)

{
  rewind(__stream);
  return;
}
