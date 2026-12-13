// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000d67d4
// 地址：0xd67d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d67d4(void *param_1)

{
  uint uVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  for (uVar1 = 0; uVar1 < *(uint *)((int)param_1 + 0x80); uVar1 = uVar1 + 1) {
    free(*(void **)((int)param_1 + uVar1 * 8));
  }
  free(*(void **)((int)param_1 + 0x84));
  free(*(void **)((int)param_1 + 0x8c));
  free(*(void **)((int)param_1 + 0x90));
  free(*(void **)((int)param_1 + 0xa8));
  free(*(void **)((int)param_1 + 0xa0));
  free(*(void **)((int)param_1 + 0xb4));
  free(param_1);
  return;
}
