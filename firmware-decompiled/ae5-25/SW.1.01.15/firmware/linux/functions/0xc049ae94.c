// 功能：为 rename 同时锁两个目录：同目录只 down_write 一次；否则按父子关系排序后分别对父目录加 down_write 并用 mutex_lock 防止并发，返回需要后续解锁的目录指针。
// 名称：lock_rename
// 地址：0xc049ae94
// 组件：Linux
// 反编译器：Ghidra 12.2

int lock_rename(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == param_2) {
    iVar1 = 0;
    down_write(*(int *)(param_1 + 0x28) + 100);
  }
  else {
    mutex_lock(*(int *)(param_1 + 0x5c) + 0x268);
    iVar1 = d_ancestor(param_2,param_1);
    if (iVar1 == 0) {
      iVar1 = d_ancestor(param_1,param_2);
      down_write(*(int *)(param_1 + 0x28) + 100);
      down_write(*(int *)(param_2 + 0x28) + 100);
      return iVar1;
    }
    down_write(*(int *)(param_2 + 0x28) + 100);
    down_write(*(int *)(param_1 + 0x28) + 100);
  }
  return iVar1;
}
