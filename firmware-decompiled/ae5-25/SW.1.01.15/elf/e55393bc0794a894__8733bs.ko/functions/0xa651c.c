// 功能：功能未能确认；可见调用方 halbtcoutsrc_Get。
// 名称：FUN_000a651c
// 地址：0xa651c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000a651c(char *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*param_1 != '\0') && (uVar1 = 0, *(int *)(param_1 + 4) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
