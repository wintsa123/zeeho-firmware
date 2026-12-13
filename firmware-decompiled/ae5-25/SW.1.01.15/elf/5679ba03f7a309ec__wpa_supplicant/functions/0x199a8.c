// 功能：通过过程链接表转发对 X509_REQ_verify 的调用。
// 名称：X509_REQ_verify
// 地址：0x199a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_REQ_verify(X509_REQ *a,EVP_PKEY *r)

{
  int iVar1;

  iVar1 = X509_REQ_verify(a,r);
  return iVar1;
}
