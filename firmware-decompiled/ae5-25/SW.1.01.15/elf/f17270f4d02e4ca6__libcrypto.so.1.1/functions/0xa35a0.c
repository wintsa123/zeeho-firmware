// 功能：功能未能确认；可见对 CRYPTO_free、EVP_PKEY_free 的调用。
// 名称：CTLOG_free
// 地址：0xa35a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CTLOG_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  CRYPTO_free((void *)*param_1);
  EVP_PKEY_free((EVP_PKEY *)param_1[9]);
  CRYPTO_free(param_1);
  return;
}
