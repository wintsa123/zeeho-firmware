// 功能：功能未能确认；可见对 X509_PUBKEY_set 的调用。
// 名称：X509_REQ_set_pubkey
// 地址：0x1610e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_set_pubkey(X509_REQ *x,EVP_PKEY *pkey)

{
  int iVar1;

  if (x == (X509_REQ *)0x0) {
    return 0;
  }
  x->signature = (ASN1_BIT_STRING *)0x1;
  iVar1 = X509_PUBKEY_set((X509_PUBKEY **)&x[1].sig_alg,pkey);
  return iVar1;
}
