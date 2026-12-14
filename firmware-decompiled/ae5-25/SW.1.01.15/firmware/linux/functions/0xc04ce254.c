// 功能：kernfs seq_file 的 start 回调：锁 of->mutex，取 kn active 引用；若 kernfs_ops->seq_start 存在则调用它并返回结果，返回 -0x13 时调用 kernfs_seq_stop_active 清理；无 seq_start 时仅在 *pos==0 返回 1，否则返回 0；取 active 失败返回 -0x13。
// 名称：kernfs_seq_start
// 地址：0xc04ce254
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kernfs_seq_start(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x48);
  mutex_lock(piVar4 + 3);
  iVar1 = kernfs_get_active(*piVar4);
  if (iVar1 == 0) {
    return 0xffffffed;
  }
  pcVar3 = *(code **)(*(int *)(*piVar4 + 0x28) + 4);
  if (pcVar3 == (code *)0x0) {
    return (uint)(param_2[1] == 0 && *param_2 == 0);
  }
  uVar2 = (*pcVar3)(param_1,param_2);
  if (uVar2 == 0xffffffed) {
    kernfs_seq_stop_active(param_1,0xffffffed);
  }
  return uVar2;
}
