// 功能：遍历 cgroup_taskset 的下一个任务：在当前 css_set 的任务链表中顺序取项，链表为空时切换到下一个 css_set；返回任务并输出其源/目标 cgroup 指针。
// 名称：cgroup_taskset_next
// 地址：0xc0458370
// 组件：Linux
// 反编译器：Ghidra 12.2

int cgroup_taskset_next(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x14) == iVar4 + 0x4c) {
    return 0;
  }
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_c04583a2;
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x41c);
  if (iVar2 == iVar4 + 0x14) {
    do {
      piVar1 = (int *)(iVar4 + 0x4c);
      iVar4 = *piVar1 + -0x4c;
      if (*(int *)(param_1 + 0x14) == *piVar1) {
        return 0;
      }
LAB_c04583a2:
      iVar2 = *(int *)(iVar4 + 0x14);
    } while (iVar2 == iVar4 + 0x14);
  }
  iVar2 = iVar2 + -0x41c;
  *(int *)(param_1 + 0x18) = iVar4;
  *(int *)(param_1 + 0x1c) = iVar2;
  iVar3 = *(int *)(param_1 + 0x10) + 10;
  if (*(int *)(iVar4 + 0x5c) == 0) {
    *param_2 = *(undefined4 *)(iVar4 + iVar3 * 4);
    return iVar2;
  }
  *param_2 = *(undefined4 *)(*(int *)(iVar4 + 0x5c) + iVar3 * 4);
  return iVar2;
}
