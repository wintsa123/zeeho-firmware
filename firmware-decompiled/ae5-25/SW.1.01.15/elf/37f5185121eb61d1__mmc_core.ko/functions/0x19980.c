// 功能：功能未能确认；可见对 gpiod_get_value_cansleep、gpiod_get_raw_value_cansleep 的调用。
// 名称：mmc_gpio_get_ro
// 地址：0x19980
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint mmc_gpio_get_ro(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x228);
  if (piVar3 == (int *)0x0) {
    return 0xffffffda;
  }
  if (*piVar3 == 0) {
    return 0xffffffda;
  }
  if ((char)piVar3[2] == '\0') {
    uVar1 = gpiod_get_value_cansleep();
    return uVar1;
  }
  iVar2 = gpiod_get_raw_value_cansleep();
  uVar1 = (*(uint *)(param_1 + 0x178) & 0xfff) >> 0xb;
  if (iVar2 == 0) {
    uVar1 = uVar1 ^ 1;
  }
  return uVar1;
}
