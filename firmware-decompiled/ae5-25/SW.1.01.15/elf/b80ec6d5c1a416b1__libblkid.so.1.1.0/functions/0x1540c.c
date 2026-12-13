// 功能：通过过程链接表转发对 srandom 的调用。
// 名称：srandom
// 地址：0x1540c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
  srandom(__seed);
  return;
}
