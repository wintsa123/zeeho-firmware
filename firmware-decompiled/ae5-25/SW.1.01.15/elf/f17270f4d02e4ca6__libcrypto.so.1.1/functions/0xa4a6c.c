// 功能：功能未能确认；可见对 EVP_PKEY_free、CRYPTO_free 的调用。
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
