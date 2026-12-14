// 功能：任务退出时清理 robust futex 列表、pi_state 链表，写入 clear_child_tid 并触发 futex 唤醒，完成 vfork 等待者。
// 名称：mm_release
// 地址：0xc041d860
// 组件：Linux
// 反编译器：Ghidra 12.2

void mm_release(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_18 [8];

  if (*(int *)(param_1 + 0x424) == 0) {
    if (param_1 + 0x428 == *(int *)(param_1 + 0x428)) goto LAB_c041d87c;
  }
  else {
    exit_robust_list();
    *(undefined4 *)(param_1 + 0x424) = 0;
    if (param_1 + 0x428 == *(int *)(param_1 + 0x428)) goto LAB_c041d87c;
  }
  exit_pi_state_list(param_1);
LAB_c041d87c:
  iVar1 = *(int *)(param_1 + 600);
  if (iVar1 != 0) {
    if (((*(uint *)(*(int *)(param_1 + 0x338) + 0x40) & 8) == 0) && (1 < *(int *)(param_2 + 0x28)))
    {
      __put_user_4(iVar1,*(int *)(((uint)auStack_18 & 0xffffe000) + 8) + -1,0);
      sys_futex(iVar1,1);
    }
    *(undefined4 *)(param_1 + 600) = 0;
  }
  if ((*(int *)(param_1 + 0x250) != 0) && (*(int *)(param_1 + 0x250) != 0)) {
    *(undefined4 *)(param_1 + 0x250) = 0;
    complete();
  }
  return;
}
