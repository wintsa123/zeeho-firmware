// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0003cac4
// 地址：0x3cac4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003cac4(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0003bdec();
  FUN_0003bdb8(param_1);
  FUN_00032538(&LAB_0003ca30_1,param_1,0);
  FUN_0003bf14(param_1,0);
  free(*(void **)((int)param_1 + 0x20));
  free(*(void **)((int)param_1 + 0x28));
  free(param_1);
  return;
}
