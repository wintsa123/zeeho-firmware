// 功能：推进 css_task_iter 到当前 css_set 的下一个任务；当前 cset 遍历完时切换下一 css_set，缺少任务链表时发出警告。
// 名称：css_task_iter_advance
// 地址：0xc0457950
// 组件：Linux
// 反编译器：Ghidra 12.2

void css_task_iter_advance(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0xc);
  if ((piVar3 == (int *)0x0) && (DAT_c083473e == '\0')) {
    DAT_c083473e = '\x01';
    warn_slowpath_null("kernel/cgroup.c",0x1097);
    param_2 = extraout_r1;
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  if (*(undefined4 **)(param_1 + 0x10) == puVar2) {
    puVar2 = (undefined4 *)*puVar1;
  }
  if (puVar2 == puVar1) {
    css_task_iter_advance_css_set(param_1,param_2,puVar1,param_4);
    return;
  }
  *(undefined4 **)(param_1 + 0xc) = puVar2;
  return;
}
