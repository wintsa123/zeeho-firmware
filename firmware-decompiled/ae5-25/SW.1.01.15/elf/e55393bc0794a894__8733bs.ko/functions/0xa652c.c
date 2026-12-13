// 功能：功能未能确认；可见调用方 halbtcoutsrc_GetBtCoexSupportedFeature。
// 名称：FUN_000a652c
// 地址：0xa652c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool FUN_000a652c(int param_1)

{
  if ((byte)(*(char *)(param_1 + 8) - 1U) < 2) {
    return false;
  }
  return 1 < (byte)(*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 1) - 6U);
}
