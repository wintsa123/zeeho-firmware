// 功能：功能未能确认；可见对 sk_free、engine_unlocked_finish 的调用。
// 名称：FUN_001cd8ac
// 地址：0x1cd8ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001cd8ac(void *param_1)

{
  sk_free(*(_STACK **)((int)param_1 + 4));
  if (*(int *)((int)param_1 + 8) != 0) {
    engine_unlocked_finish(*(int *)((int)param_1 + 8),0);
  }
  CRYPTO_free(param_1);
  return;
}
