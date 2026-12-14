// 功能：实现 mmc_gpio_get_cd：查询、读取或获取所需数据；调用 gpiod_get_value_cansleep、gpiod_get_raw_value_cansleep，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_gpio_get_cd
// 地址：0x199bc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint mmc_gpio_get_cd(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x228);
  if (iVar2 == 0) {
    return 0xffffffda;
  }
  if (*(int *)(iVar2 + 4) == 0) {
    return 0xffffffda;
  }
  if (*(char *)(iVar2 + 9) == '\0') {
    uVar1 = gpiod_get_value_cansleep();
    return uVar1;
  }
  iVar2 = gpiod_get_raw_value_cansleep();
  uVar1 = (*(uint *)(param_1 + 0x178) & 0x7ff) >> 10;
  if (iVar2 == 0) {
    uVar1 = uVar1 ^ 1;
  }
  return uVar1;
}
