// 功能：判断单线接收计数 0x200018c9 是否超过 3。
// 名称：FUN_0801eb2c
// 地址：0x801eb2c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0801eb2c(void)

{
  return 3 < DAT_200018c9;
}
