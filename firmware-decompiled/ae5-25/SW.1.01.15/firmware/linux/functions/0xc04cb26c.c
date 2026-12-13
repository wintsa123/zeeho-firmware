// 功能：功能未能确认；可见对 call_rcu_sched 的调用。
// 名称：proc_sys_evict_inode
// 地址：0xc04cb26c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_sys_evict_inode(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + -0xc);
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + -0x10);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  iVar1 = *(int *)(param_2 + 8) + -1;
  *(int *)(param_2 + 8) = iVar1;
  if (iVar1 == 0) {
    call_rcu_sched();
    return;
  }
  return;
}
