// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_0006d5c8
// 地址：0x6d5c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0006d5c8(void *param_1,int param_2)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (-1 < *(int *)((int)param_1 + 0xc) << 0x1b) {
    CRYPTO_free(*(void **)((int)param_1 + 8));
  }
  if (param_2 == 0) {
    CRYPTO_free(param_1);
    return;
  }
  return;
}
