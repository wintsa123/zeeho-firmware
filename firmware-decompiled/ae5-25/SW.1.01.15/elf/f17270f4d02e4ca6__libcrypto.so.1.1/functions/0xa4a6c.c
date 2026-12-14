// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_free、CRYPTO_free，根据条件分支处理。
// 名称：FUN_000a4a6c
// 地址：0xa4a6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000a4a6c(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  EVP_PKEY_free((EVP_PKEY *)*param_1);
  CRYPTO_free((void *)param_1[1]);
  CRYPTO_free((void *)param_1[3]);
  CRYPTO_free((void *)param_1[5]);
  CRYPTO_free((void *)param_1[7]);
  CRYPTO_free(param_1);
  return;
}
