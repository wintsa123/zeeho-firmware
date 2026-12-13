// 功能：功能未能确认；可见对 EVP_PKEY_new、EVP_PKEY_set1_DSA 的调用。
// 名称：DSAparams_print
// 地址：0xb091c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DSAparams_print(BIO *bp,DSA *x)

{
  EVP_PKEY *pkey;
  int iVar1;

  pkey = EVP_PKEY_new();
  if ((pkey == (EVP_PKEY *)0x0) || (iVar1 = EVP_PKEY_set1_DSA(pkey,x), iVar1 == 0)) {
    return 0;
  }
  iVar1 = EVP_PKEY_print_params(bp,pkey,4,(ASN1_PCTX *)0x0);
  EVP_PKEY_free(pkey);
  return iVar1;
}
