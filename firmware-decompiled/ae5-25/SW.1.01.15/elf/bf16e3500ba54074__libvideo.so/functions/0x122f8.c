// 功能：通过过程链接表转发对 libxosal.so::chunkmem_open 的调用。
// 名称：chunkmem_open
// 地址：0x122f8
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void chunkmem_open(void)

{
  chunkmem_open();
  return;
}
