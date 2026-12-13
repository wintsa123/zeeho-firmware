// 功能：功能未能确认；可见对 warn_slowpath_null、disableIRQinterrupts 的调用。
// 名称：mmc_release_host
// 地址：0x106a4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_release_host(int *param_1)

{
  int iVar1;

  if (-1 < (int)((uint)*(byte *)(param_1 + 0x6a) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/core.c",0x435);
  }
  disableIRQinterrupts();
  iVar1 = param_1[0x7b];
  param_1[0x7b] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    param_1[0x7a] = 0;
    *(byte *)(param_1 + 0x6a) = *(byte *)(param_1 + 0x6a) & 0xfd;
    __wake_up(param_1 + 0x78,3,1);
    *(undefined4 *)(*param_1 + 0xac) = jiffies;
    __pm_runtime_suspend(*param_1,0xd);
    return;
  }
  return;
}
