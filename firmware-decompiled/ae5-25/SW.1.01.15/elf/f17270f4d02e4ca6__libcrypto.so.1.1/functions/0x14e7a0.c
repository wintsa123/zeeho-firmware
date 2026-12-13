// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：OPENSSL_sk_free
// 地址：0x14e7a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_sk_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  CRYPTO_free(*(void **)((int)param_1 + 4));
  CRYPTO_free(param_1);
  return;
}
