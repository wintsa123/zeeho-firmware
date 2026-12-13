// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// 名称：FUN_000a2598
// 地址：0xa2598
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a2598(int param_1)

{
  FUN_0002de30(param_1 + 4);
  FUN_0002de30(param_1 + 0x18);
  FUN_0002de30(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x40) = 0;
  return 1;
}
