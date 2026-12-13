// 功能：功能未能确认。
// 名称：mmc_sd_get_max_clock
// 地址：0x16b1c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_sd_get_max_clock(int *param_1)

{
  int iVar1;

  if (*(byte *)(*param_1 + 0x1a2) - 1 < 2) {
    iVar1 = param_1[0xb2];
  }
  else {
    iVar1 = param_1[0x80];
  }
  return iVar1;
}
