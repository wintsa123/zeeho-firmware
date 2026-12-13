// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free、CRYPTO_free 的调用。
// 名称：CTLOG_STORE_free
// 地址：0xa36f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CTLOG_STORE_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  OPENSSL_sk_pop_free(*param_1,CTLOG_free + 1);
  CRYPTO_free(param_1);
  return;
}
