// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：mmc_retune_release
// 地址：0x12ed8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_retune_release(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x1b8) == 0) {
    warn_slowpath_null("drivers/mmc/core/host.c",0x79,param_3,0,param_4);
    return;
  }
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + -1;
  return;
}
