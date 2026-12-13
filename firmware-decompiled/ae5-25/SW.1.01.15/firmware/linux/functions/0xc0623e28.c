// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：netdev_stats_to_stats64
// 地址：0xc0623e28
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_stats_to_stats64(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_2 + -4);
  puVar1 = (undefined4 *)(param_1 + -8);
  do {
    puVar2 = puVar2 + 1;
    puVar1[2] = *puVar2;
    puVar1[3] = 0;
    puVar1 = puVar1 + 2;
  } while (puVar2 != (undefined4 *)(param_2 + 0x58));
  __memzero(param_1 + 0xb8,8);
  return;
}
