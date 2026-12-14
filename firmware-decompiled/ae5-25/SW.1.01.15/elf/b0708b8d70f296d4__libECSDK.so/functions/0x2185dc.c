// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_free、X509_free、EVP_PKEY_CTX_free、OPENSSL_cleanse、CRYPTO_free，根据条件分支处理，返回处理结果。
// 名称：FUN_002185dc
// 地址：0x2185dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002185dc(undefined4 param_1,int *param_2)

{
  int iVar1;

  param_2 = (int *)*param_2;
  iVar1 = *param_2;
  if (iVar1 == 0) {
    iVar1 = param_2[1];
    if (*(EVP_PKEY **)(iVar1 + 0x14) != (EVP_PKEY *)0x0) {
      EVP_PKEY_free(*(EVP_PKEY **)(iVar1 + 0x14));
    }
    if (*(X509 **)(iVar1 + 0x10) != (X509 *)0x0) {
      X509_free(*(X509 **)(iVar1 + 0x10));
    }
    if (*(EVP_PKEY_CTX **)(iVar1 + 0x18) != (EVP_PKEY_CTX *)0x0) {
      EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(iVar1 + 0x18));
      return 1;
    }
  }
  else if ((iVar1 == 2) || (iVar1 == 3)) {
    iVar1 = param_2[1];
    if (*(void **)(iVar1 + 0x10) != (void *)0x0) {
      OPENSSL_cleanse(*(void **)(iVar1 + 0x10),*(size_t *)(iVar1 + 0x14));
      CRYPTO_free(*(void **)(iVar1 + 0x10));
    }
  }
  return 1;
}
