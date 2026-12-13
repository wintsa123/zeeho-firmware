// 功能：通过过程链接表转发对 X509_get_issuer_name 的调用。
// 名称：X509_get_issuer_name
// 地址：0x2f28cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_NAME * X509_get_issuer_name(X509 *a)

{
  X509_NAME *pXVar1;

  pXVar1 = X509_get_issuer_name(a);
  return pXVar1;
}
