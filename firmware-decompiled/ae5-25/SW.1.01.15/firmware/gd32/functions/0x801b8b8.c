// 功能：取状态字节最高位并反相，返回该位是否为零。
// 名称：FUN_0801b8b8
// 地址：0x801b8b8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0801b8b8(void)

{
  return (~(uint)DAT_20001438 & 0xff) >> 7;
}
