// 功能：将备份寄存器 8 和 9 的半字分别放入高、低十六位，组成一个 32 位值。
// 名称：FUN_08049442
// 地址：0x8049442
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08049442(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_080493da();
  uVar2 = FUN_080493fe();
  return uVar2 | iVar1 << 0x10;
}
