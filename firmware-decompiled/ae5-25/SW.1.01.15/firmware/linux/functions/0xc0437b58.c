// 功能：功能未能确认；可见对 detach_task_cfs_rq、attach_task_cfs_rq 的调用。
// 名称：task_change_group_fair
// 地址：0xc0437b58
// 组件：Linux
// 反编译器：Ghidra 12.2

void task_change_group_fair(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0xb0);
    *(undefined4 *)(param_1 + 0x80) = **(undefined4 **)(iVar1 + 0x6c);
    iVar2 = **(int **)(iVar1 + 0x68);
    *(int *)(param_1 + 0x7c) = iVar2;
    *(undefined4 *)(param_1 + 0xa8) = **(undefined4 **)(iVar1 + 0x78);
    *(undefined4 *)(param_1 + 0xa4) = **(undefined4 **)(iVar1 + 0x74);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x48) + 1;
    }
    *(int *)(param_1 + 0x78) = iVar1;
  }
  else if (param_2 == 1) {
    iVar1 = detach_task_cfs_rq();
    iVar2 = *(int *)(iVar1 + 0xb0);
    *(undefined4 *)(iVar1 + 0x80) = **(undefined4 **)(iVar2 + 0x6c);
    *(undefined4 *)(iVar1 + 0x7c) = **(undefined4 **)(iVar2 + 0x68);
    *(undefined4 *)(iVar1 + 0xa8) = **(undefined4 **)(iVar2 + 0x78);
    *(undefined4 *)(iVar1 + 0xa4) = **(undefined4 **)(iVar2 + 0x74);
    attach_task_cfs_rq();
    return;
  }
  return;
}
