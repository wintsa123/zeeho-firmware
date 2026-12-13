// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0006434a
// 地址：0x6434a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006434a(void *param_1,int param_2)

{
  void *pvVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  for (pvVar1 = param_1; pvVar1 != (void *)((int)param_1 + param_2 * 0x10);
      pvVar1 = (void *)((int)pvVar1 + 0x10)) {
    free(*(void **)((int)pvVar1 + 0xc));
    free(*(void **)((int)pvVar1 + 4));
  }
  free(param_1);
  return;
}
