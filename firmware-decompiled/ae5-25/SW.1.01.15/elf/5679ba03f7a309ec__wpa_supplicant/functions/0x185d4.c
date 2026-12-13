// 功能：通过过程链接表转发对 X509_REQ_set_pubkey 的调用。
// 名称：X509_REQ_set_pubkey
// 地址：0x185d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_REQ_set_pubkey(X509_REQ *x,EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = X509_REQ_set_pubkey(x,pkey);
  return iVar1;
}
