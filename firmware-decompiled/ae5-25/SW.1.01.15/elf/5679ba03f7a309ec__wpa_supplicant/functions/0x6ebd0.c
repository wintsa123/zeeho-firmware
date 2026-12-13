// 功能：功能未能确认；可见对 free、memset 的调用。
// 名称：FUN_0006ebd0
// 地址：0x6ebd0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006ebd0(undefined4 param_1,int param_2)

{
  free(*(void **)(param_2 + 0x198));
  free(*(void **)(param_2 + 400));
  if (*(void **)(param_2 + 0x1a8) != (void *)0x0) {
    memset(*(void **)(param_2 + 0x1a8),0,*(size_t *)(param_2 + 0x1ac));
    free(*(void **)(param_2 + 0x1a8));
  }
  FUN_000202fa(param_2,0x1b4);
  return;
}
