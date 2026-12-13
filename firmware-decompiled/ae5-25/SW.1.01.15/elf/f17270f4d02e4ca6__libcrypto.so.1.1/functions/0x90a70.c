// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：BN_GENCB_free
// 地址：0x90a70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_GENCB_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  CRYPTO_free(param_1);
  return;
}
