// 功能：通过过程链接表转发对 BUF_MEM_free 的调用。
// 名称：BUF_MEM_free
// 地址：0x21470
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BUF_MEM_free(BUF_MEM *a)

{
  BUF_MEM_free(a);
  return;
}
