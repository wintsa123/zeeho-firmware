// 功能：实现 mmc_reset：清理、释放相关资源或注销对象；调用 mmc_flush_cache、mmc_set_clock、mmc_set_initial_state、FUN_000135f8、mmc_power_cycle，根据条件分支处理，读写参数对象字段。
// 名称：mmc_reset
// 地址：0x14924
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_reset(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1dc);
  mmc_flush_cache(iVar1);
  if (((*(int *)(param_1 + 0x174) < 0) && (*(int *)(*(int *)(param_1 + 0x144) + 0x38) != 0)) &&
     ((*(byte *)(iVar1 + 0x21f) & 3) == 1)) {
    mmc_set_clock(param_1,*(undefined4 *)(param_1 + 0x154));
    (**(code **)(*(int *)(param_1 + 0x144) + 0x38))(param_1);
    mmc_set_initial_state(param_1);
    FUN_000135f8(param_1,*(undefined4 *)(iVar1 + 0x140),iVar1);
    return;
  }
  mmc_power_cycle(param_1,*(undefined4 *)(iVar1 + 0x140));
  FUN_000135f8(param_1,*(undefined4 *)(iVar1 + 0x140),iVar1);
  return;
}
