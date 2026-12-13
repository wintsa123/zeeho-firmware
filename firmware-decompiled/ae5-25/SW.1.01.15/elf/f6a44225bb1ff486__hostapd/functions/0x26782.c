// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00026782
// 地址：0x26782
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00026782(void *param_1)

{
  void *pvVar1;

  while (param_1 != (void *)0x0) {
    pvVar1 = *(void **)((int)param_1 + 8);
    FUN_00033dac(*(undefined4 *)((int)param_1 + 4));
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}
