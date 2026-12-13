// 功能：功能未能确认；可见对 task_active_pid_ns 的调用。
// 名称：cgroup_pidlist_find
// 地址：0xc0457394
// 组件：Linux
// 反编译器：Ghidra 12.2

int * cgroup_pidlist_find(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_10;

  uStack_10 = param_4;
  iVar1 = task_active_pid_ns(*(undefined4 *)(((uint)&uStack_10 & 0xffffe000) + 0xc));
  piVar2 = *(int **)(param_1 + 0xec);
  while( true ) {
    if ((int *)(param_1 + 0xec) == piVar2) {
      return (int *)0x0;
    }
    if ((piVar2[-4] == param_2) && (piVar2[-3] == iVar1)) break;
    piVar2 = (int *)*piVar2;
  }
  return piVar2 + -4;
}
