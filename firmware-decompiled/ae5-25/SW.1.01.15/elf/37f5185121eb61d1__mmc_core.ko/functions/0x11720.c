// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：mmc_set_clock
// 地址：0x11720
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_set_clock(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_2 != 0) && (param_2 < *(uint *)(param_1 + 0x14c))) {
    warn_slowpath_null("drivers/mmc/core/core.c",0x47d,param_3,*(uint *)(param_1 + 0x14c),param_4);
  }
  if (*(uint *)(param_1 + 0x150) <= param_2) {
    param_2 = *(uint *)(param_1 + 0x150);
  }
  *(uint *)(param_1 + 0x198) = param_2;
  (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,param_1 + 0x198);
  return;
}
