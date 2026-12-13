// 功能：功能未能确认；可见对 TS_VERIFY_CTX_cleanup、CRYPTO_free 的调用。
// 名称：TS_VERIFY_CTX_free
// 地址：0x154ad0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_VERIFY_CTX_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  TS_VERIFY_CTX_cleanup();
  CRYPTO_free(param_1);
  return;
}
