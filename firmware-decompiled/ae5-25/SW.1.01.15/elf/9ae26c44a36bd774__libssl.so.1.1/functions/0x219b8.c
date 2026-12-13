// 功能：通过过程链接表转发对 BUF_MEM_new 的调用。
// 名称：BUF_MEM_new
// 地址：0x219b8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BUF_MEM * BUF_MEM_new(void)

{
  BUF_MEM *pBVar1;

  pBVar1 = BUF_MEM_new();
  return pBVar1;
}
