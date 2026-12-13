// 功能：通过过程链接表转发对 DSA_SIG_free 的调用。
// 名称：DSA_SIG_free
// 地址：0x145d4
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DSA_SIG_free(DSA_SIG *a)

{
  DSA_SIG_free(a);
  return;
}
