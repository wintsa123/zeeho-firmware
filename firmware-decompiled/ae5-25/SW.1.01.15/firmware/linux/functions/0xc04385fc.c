// 功能：功能未能确认；可见对 mutex_lock、disableIRQinterrupts 的调用。
// 名称：sched_group_set_shares
// 地址：0xc04385fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sched_group_set_shares(int param_1,uint param_2)

{
  int iVar1;

  if (**(int **)(param_1 + 0x68) == 0) {
    return 0xffffffea;
  }
  if (param_2 < 2) {
    param_2 = 2;
  }
  mutex_lock(&DAT_c0809df0);
  if (0x3ffff < param_2) {
    param_2 = 0x40000;
  }
  if (*(uint *)(param_1 + 0x70) != param_2) {
    *(uint *)(param_1 + 0x70) = param_2;
    iVar1 = **(int **)(param_1 + 0x68);
    disableIRQinterrupts();
    update_rq_clock(&DAT_c0809868);
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x4c)) {
      update_cfs_shares(*(undefined4 *)(iVar1 + 0x54));
    }
  }
  mutex_unlock(&DAT_c0809df0);
  return 0;
}
