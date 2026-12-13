// 功能：功能未能确认；可见对 EVP_PKEY_new、EVP_PKEY_set1_DSA 的调用。
// 名称：DSA_print
// 地址：0xb088c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DSA_print(BIO *bp,DSA *x,int off)

{
  EVP_PKEY *pkey;
  int iVar1;

  pkey = EVP_PKEY_new();
  if ((pkey == (EVP_PKEY *)0x0) || (iVar1 = EVP_PKEY_set1_DSA(pkey,x), iVar1 == 0)) {
    return 0;
  }
  iVar1 = EVP_PKEY_print_private(bp,pkey,off,(ASN1_PCTX *)0x0);
  EVP_PKEY_free(pkey);
  return iVar1;
}
