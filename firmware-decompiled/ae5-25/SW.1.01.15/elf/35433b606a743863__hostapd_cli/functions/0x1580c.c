// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0001580c
// 地址：0x1580c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_0001580c(void *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  puVar1 = (undefined4 *)((int)param_1 + -4);
  while( true ) {
    puVar1 = puVar1 + 1;
    if ((void *)*puVar1 == (void *)0x0) break;
    free((void *)*puVar1);
  }
  free(param_1);
  return;
}
