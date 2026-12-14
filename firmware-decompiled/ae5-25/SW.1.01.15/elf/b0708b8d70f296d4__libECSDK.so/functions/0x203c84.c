// 功能：实现 ECParameters_print：输出日志或调试信息；调用 EVP_PKEY_new、EVP_PKEY_set1_EC_KEY、EVP_PKEY_print_params、EVP_PKEY_free，根据条件分支处理，返回处理结果。
// 名称：ECParameters_print
// 地址：0x203c84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECParameters_print(BIO *bp,EC_KEY *key)

{
  EVP_PKEY *pkey;
  int iVar1;

  pkey = EVP_PKEY_new();
  if ((pkey == (EVP_PKEY *)0x0) || (iVar1 = EVP_PKEY_set1_EC_KEY(pkey,key), iVar1 == 0)) {
    return 0;
  }
  iVar1 = EVP_PKEY_print_params(bp,pkey,4,(ASN1_PCTX *)0x0);
  EVP_PKEY_free(pkey);
  return iVar1;
}
