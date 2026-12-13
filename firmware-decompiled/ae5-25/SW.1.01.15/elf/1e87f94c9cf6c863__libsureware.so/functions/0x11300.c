// 功能：通过过程链接表转发对 DSA_SIG_new 的调用。
// 名称：DSA_SIG_new
// 地址：0x11300
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_SIG * DSA_SIG_new(void)

{
  DSA_SIG *pDVar1;

  pDVar1 = DSA_SIG_new();
  return pDVar1;
}
