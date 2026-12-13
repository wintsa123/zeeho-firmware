// 功能：通过过程链接表转发对 DSA_OpenSSL 的调用。
// 名称：DSA_OpenSSL
// 地址：0x11480
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_OpenSSL(void)

{
  DSA_METHOD *pDVar1;

  pDVar1 = DSA_OpenSSL();
  return pDVar1;
}
