// 功能：延迟提交 binder work：在全局锁下为 proc 置 pending 位，若未入队则挂到全局链表并调度工作队列。
// 名称：binder_defer_work
// 地址：0xc060e56c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void binder_defer_work(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;

  mutex_lock(&DAT_c082de0c);
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | param_2;
  if (*(int *)(param_1 + 0x3c) != 0) {
    mutex_unlock(&DAT_c082de0c,extraout_r1,*(int *)(param_1 + 0x3c),param_4);
    return;
  }
  *(int *)(param_1 + 0x38) = _DAT_c084bc90;
  if (_DAT_c084bc90 != 0) {
    *(int *)(_DAT_c084bc90 + 4) = param_1 + 0x38;
  }
  _DAT_c084bc90 = param_1 + 0x38;
  *(undefined1 **)(param_1 + 0x3c) = &DAT_c084bc90;
  queue_work_on(1,0,&DAT_c082de18);
  mutex_unlock(&DAT_c082de0c);
  return;
}
