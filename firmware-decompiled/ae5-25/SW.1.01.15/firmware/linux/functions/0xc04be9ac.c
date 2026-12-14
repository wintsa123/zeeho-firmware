// 功能：从全局与阻塞链表摘除文件锁并清理：若 fl+0x10 指向全局锁链表节点则从链表摘除并清 +0xc/+0x10；把 fl 的阻塞链节点（+4/+8）自链表摘除并重新自初始化；若 fl_nspid（+0x30）非空则 put_pid 并清零；最后 locks_wake_up_blocks 唤醒被该锁阻塞的等待锁
// 名称：locks_unlink_lock_ctx
// 地址：0xc04be9ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_unlink_lock_ctx(int param_1)

{
  int iVar1;
  int *piVar2;

  if ((*(int *)(param_1 + 0x10) != 0) && (piVar2 = *(int **)(param_1 + 0x10), piVar2 != (int *)0x0))
  {
    iVar1 = *(int *)(param_1 + 0xc);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  piVar2 = *(int **)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 4);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_1 + 4) = param_1 + 4;
  *(int *)(param_1 + 8) = param_1 + 4;
  if (*(int *)(param_1 + 0x30) != 0) {
    put_pid();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  locks_wake_up_blocks(param_1);
  return;
}
