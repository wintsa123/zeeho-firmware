// 功能：更新 tasks_nodemask。
// 名称：update_tasks_nodemask
// 地址：0xc045c05c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045c088) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_tasks_nodemask(int param_1)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar2;
  undefined1 auStack_40 [40];

  if (-1 < *(int *)(param_1 + 0x78) << 0x1f) {
    iVar2 = param_1;
    do {
      iVar2 = *(int *)(iVar2 + 0x24);
    } while (-1 < *(int *)(iVar2 + 0x78) << 0x1f);
  }
  _DAT_c08422a8 = 1;
  _DAT_c08422a4 = param_1;
  css_task_iter_start(param_1,auStack_40);
  iVar2 = extraout_r1;
LAB_c045c0a4:
  do {
    iVar2 = css_task_iter_next(auStack_40,iVar2);
    while( true ) {
      if (iVar2 == 0) {
        css_task_iter_end(auStack_40);
        _DAT_c08422a4 = iVar2;
        *(undefined4 *)(param_1 + 0x7c) = _DAT_c08422a8;
        return;
      }
      cpuset_change_task_nodemask(iVar2,&DAT_c08422a8);
      iVar1 = get_task_mm(iVar2);
      iVar2 = param_1 + 0x7c;
      if (iVar1 == 0) goto LAB_c045c0a4;
      if (-1 < *(int *)(param_1 + 0x68) << 0x1b) break;
      cpuset_migrate_mm();
      iVar2 = css_task_iter_next(auStack_40);
    }
    mmput(iVar1,param_1 + 0x7c,&DAT_c08422a8);
    iVar2 = extraout_r1_00;
  } while( true );
}
