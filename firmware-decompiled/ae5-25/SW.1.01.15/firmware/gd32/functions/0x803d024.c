// 功能：功能未能确认；可见将 1 写入 DAT_20009b1c 的操作。
// 名称：FUN_0803d024
// 地址：0x803d024
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803d024(void)

{
  FUN_08012624(0x71c);
  FUN_08012624(0x71b);
  FUN_08012614();
  DAT_20009b1c = 1;
  return 0;
}
