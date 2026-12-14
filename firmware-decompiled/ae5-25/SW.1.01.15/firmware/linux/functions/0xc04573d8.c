// 功能：销毁 pidlist 的延迟工作项：持互斥锁检查标记，不需保留则从 cgroup 链表摘除、kvfree 数据并释放结构。
// 名称：cgroup_pidlist_destroy_work_fn
// 地址：0xc04573d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_pidlist_destroy_work_fn(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  mutex_lock(param_1[-1] + 0xf4);
  if (*param_1 << 0x1f < 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar2 = (int *)param_1[-2];
    iVar1 = param_1[-3];
    piVar3 = param_1 + -7;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    param_1[-3] = 0x100;
    param_1[-2] = 0x200;
    kvfree(param_1[-5]);
  }
  mutex_unlock(param_1[-1] + 0xf4);
  kfree(piVar3);
  return;
}
