// 功能：通过过程链接表转发对 DH_OpenSSL 的调用。
// 名称：DH_OpenSSL
// 地址：0x110e4
// 组件：libcswift.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_OpenSSL(void)

{
  DH_METHOD *pDVar1;

  pDVar1 = DH_OpenSSL();
  return pDVar1;
}
