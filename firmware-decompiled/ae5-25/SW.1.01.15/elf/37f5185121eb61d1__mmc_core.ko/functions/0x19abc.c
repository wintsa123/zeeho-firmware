// 功能：实现 mmc_gpio_set_cd_isr：设置、写入或发送数据；调用 warn_slowpath_null，使用字符串 "drivers/mmc/core/slot-gpio.c"，根据条件分支处理，读写参数对象字段。
// 名称：mmc_gpio_set_cd_isr
// 地址：0x19abc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_gpio_set_cd_isr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x228);
  if (*(int *)(iVar1 + 0xc) == 0) {
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    return;
  }
  warn_slowpath_null("drivers/mmc/core/slot-gpio.c",0xa5,param_3,*(int *)(iVar1 + 0xc),param_4);
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  return;
}
