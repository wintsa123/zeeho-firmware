// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：ECDSA_METHOD_free
// 地址：0x208c0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ECDSA_METHOD_free(void *param_1)

{
  if (*(int *)((int)param_1 + 0x10) << 0x1e < 0) {
    CRYPTO_free(param_1);
    return;
  }
  return;
}
