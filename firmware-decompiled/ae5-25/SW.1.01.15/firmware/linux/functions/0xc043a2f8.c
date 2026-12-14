// 功能：自动移除的唤醒回调：default_wake_function 成功唤醒后把当前等待节点从等待队列中删除（list_del_init）。
// 名称：autoremove_wake_function
// 地址：0xc043a2f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void autoremove_wake_function(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = default_wake_function();
  if (iVar1 != 0) {
    piVar2 = *(int **)(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 0xc);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_1 + 0xc) = param_1 + 0xc;
    *(int *)(param_1 + 0x10) = param_1 + 0xc;
  }
  return;
}
