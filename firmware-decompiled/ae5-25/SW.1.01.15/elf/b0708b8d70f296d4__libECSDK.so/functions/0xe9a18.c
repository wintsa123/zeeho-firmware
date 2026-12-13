// 功能：通过过程链接表转发对 DSO_METHOD_openssl 的调用。
// 名称：DSO_METHOD_openssl
// 地址：0xe9a18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_METHOD * DSO_METHOD_openssl(void)

{
  DSO_METHOD *pDVar1;

  pDVar1 = DSO_METHOD_openssl();
  return pDVar1;
}
