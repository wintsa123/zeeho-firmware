// 功能：实现 mmc_suspend：处理相关业务逻辑；调用 FUN_00014990、__pm_runtime_disable、__pm_runtime_set_status，根据条件分支处理，读写参数对象字段，返回处理结果。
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
