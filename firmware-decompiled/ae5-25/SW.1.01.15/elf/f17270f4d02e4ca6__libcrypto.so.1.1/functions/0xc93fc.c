// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：EC_KEY_METHOD_free
// 地址：0xc93fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_METHOD_free(void *param_1)

{
  if (*(int *)((int)param_1 + 4) << 0x1f < 0) {
    CRYPTO_free(param_1);
    return;
  }
  return;
}
