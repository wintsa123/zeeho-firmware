// 功能：功能未能确认；可见对 driver_allows_async_probing_part_0 的调用。
// 名称：driver_allows_async_probing
// 地址：0xc0585c04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 driver_allows_async_probing(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x14) == 1) {
    return 1;
  }
  if (*(int *)(param_1 + 0x14) == 2) {
    return 0;
  }
  uVar1 = driver_allows_async_probing_part_0();
  return uVar1;
}
