// 功能：实现 RSA_print：输出日志或调试信息；调用 EVP_PKEY_new、EVP_PKEY_set1_RSA、EVP_PKEY_print_private、EVP_PKEY_free，根据条件分支处理，返回处理结果。
// 名称：RSA_print
// 地址：0x13cbf4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_print(BIO *bp,RSA *r,int offset)

{
  EVP_PKEY *pkey;
  int iVar1;

  pkey = EVP_PKEY_new();
  if ((pkey == (EVP_PKEY *)0x0) || (iVar1 = EVP_PKEY_set1_RSA(pkey,r), iVar1 == 0)) {
    return 0;
  }
  iVar1 = EVP_PKEY_print_private(bp,pkey,offset,(ASN1_PCTX *)0x0);
  EVP_PKEY_free(pkey);
  return iVar1;
}
