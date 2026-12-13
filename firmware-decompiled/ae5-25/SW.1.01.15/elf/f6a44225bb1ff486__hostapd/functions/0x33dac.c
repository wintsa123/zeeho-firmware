// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00033dac
// 地址：0x33dac
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00033dac(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 0xc) << 0x1f < 0) {
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}
