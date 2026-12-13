// 功能：功能未能确认；可见对 __pm_runtime_disable、__pm_runtime_set_status 的调用。
// 名称：mmc_suspend
// 地址：0x14bd8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_suspend(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00014990(param_1,1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    __pm_runtime_disable(*(int *)(param_1 + 0x1dc) + 8,1);
    __pm_runtime_set_status(*(int *)(param_1 + 0x1dc) + 8,2);
    return 0;
  }
  return iVar1;
}
