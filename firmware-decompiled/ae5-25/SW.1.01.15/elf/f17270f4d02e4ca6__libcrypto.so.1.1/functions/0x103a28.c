// 功能：实现 EVP_MD_CTX_reset：清理、释放相关资源或注销对象；调用 EVP_MD_CTX_test_flags、CRYPTO_clear_free、EVP_PKEY_CTX_free、ENGINE_finish、OPENSSL_cleanse，使用字符串 "crypto/evp/digest.c"，并访问全局量 LAB_00103a50，根据条件分支处理。
// 名称：EVP_MD_CTX_reset
// 地址：0x103a28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_MD_CTX_reset(EVP_MD_CTX *param_1)

{
  int iVar1;
  EVP_MD *pEVar2;

  if (param_1 == (EVP_MD_CTX *)0x0) {
    return 1;
  }
  pEVar2 = param_1->digest;
  if (pEVar2 != (EVP_MD *)0x0) {
    if (pEVar2->cleanup != (_func_1224 *)0x0) {
      iVar1 = EVP_MD_CTX_test_flags(param_1,2);
      if (iVar1 == 0) {
        (*param_1->digest->cleanup)(param_1);
      }
      pEVar2 = param_1->digest;
      if (pEVar2 == (EVP_MD *)0x0) goto LAB_00103a50;
    }
    if (((pEVar2->verify != (_func_1226 *)0x0) && (param_1->md_data != (void *)0x0)) &&
       (iVar1 = EVP_MD_CTX_test_flags(param_1,4), iVar1 == 0)) {
      CRYPTO_clear_free(param_1->md_data,param_1->digest->verify,"crypto/evp/digest.c",0x21);
    }
  }
LAB_00103a50:
  iVar1 = EVP_MD_CTX_test_flags(param_1,0x400);
  if (iVar1 == 0) {
    EVP_PKEY_CTX_free(param_1->pctx);
  }
  ENGINE_finish(param_1->engine);
  OPENSSL_cleanse(param_1,0x18);
  return 1;
}
