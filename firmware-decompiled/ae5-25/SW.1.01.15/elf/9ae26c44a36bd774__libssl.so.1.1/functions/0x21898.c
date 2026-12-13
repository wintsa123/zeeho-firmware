// 功能：通过过程链接表转发对 X509_check_private_key 的调用。
// 名称：X509_check_private_key
// 地址：0x21898
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_check_private_key(X509 *x509,EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = X509_check_private_key(x509,pkey);
  return iVar1;
}
