// 功能：实现 mmc_power_cycle：处理相关业务逻辑；调用 FUN_00011838、_cond_resched、mmc_power_up，根据条件分支处理，读写参数对象字段。
// 名称：mmc_power_cycle
// 地址：0x11ac8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mmc_power_cycle(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x1a0) != '\0') {
    FUN_00011838();
  }
  _cond_resched();
  (*_device_add)(0xccccb60);
  mmc_power_up(param_1,param_2);
  return;
}
