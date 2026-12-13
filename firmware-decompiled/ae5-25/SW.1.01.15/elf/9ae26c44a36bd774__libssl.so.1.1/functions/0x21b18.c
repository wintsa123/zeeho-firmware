// 功能：通过过程链接表转发对 X509_NAME_dup 的调用。
// 名称：X509_NAME_dup
// 地址：0x21b18
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_NAME * X509_NAME_dup(X509_NAME *xn)

{
  X509_NAME *pXVar1;

  pXVar1 = X509_NAME_dup(xn);
  return pXVar1;
}
