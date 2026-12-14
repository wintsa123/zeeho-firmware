// 功能：从 owner 任务的 pi_waiters 红黑树中删除 PI waiter 节点，维护优先级继承树。
// 名称：rt_mutex_dequeue_pi
// 地址：0xc043ad60
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_dequeue_pi(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_2 + 0xc;
  if (*(int *)(param_2 + 0xc) != iVar2) {
    if (iVar2 == *(int *)(param_1 + 0x38c)) {
      uVar1 = rb_next(iVar2);
      *(undefined4 *)(param_1 + 0x38c) = uVar1;
    }
    rb_erase(iVar2,param_1 + 0x388);
    *(int *)(param_2 + 0xc) = iVar2;
  }
  return;
}
