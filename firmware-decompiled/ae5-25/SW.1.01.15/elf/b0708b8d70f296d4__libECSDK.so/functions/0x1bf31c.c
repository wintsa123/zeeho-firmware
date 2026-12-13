// 功能：功能未能确认；可见对 sk_pop_free、CRYPTO_free 的调用。
// 名称：FUN_001bf31c
// 地址：0x1bf31c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001bf31c(void *param_1)

{
  sk_pop_free(*(_STACK **)((int)param_1 + 4),(func *)&DAT_001bf1c9);
  CRYPTO_free(param_1);
  return;
}
