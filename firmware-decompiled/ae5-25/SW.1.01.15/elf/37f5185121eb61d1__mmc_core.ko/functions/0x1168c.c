// 功能：功能未能确认。
// 名称：mmc_can_trim
// 地址：0x1168c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint mmc_can_trim(int param_1)

{
  uint uVar1;

  uVar1 = *(byte *)(param_1 + 0x21a) & 0x10;
  if ((*(byte *)(param_1 + 0x21a) & 0x10) != 0) {
    uVar1 = ((*(uint *)(param_1 + 0x150) ^ 0x1000) & 0x1fff) >> 0xc;
  }
  return uVar1;
}
