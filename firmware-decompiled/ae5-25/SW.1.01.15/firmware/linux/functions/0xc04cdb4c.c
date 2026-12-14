// 功能：kernfs seq_file stop 回调：若不是因 seq 读取出错(-EIOCBQUEUED=-0x13)后的提前停止，则调用 kernfs_seq_stop_active 释放活动引用；随后 mutex_unlock 释放 open_file->mutex。
// 名称：kernfs_seq_stop
// 地址：0xc04cdb4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_seq_stop(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x48);
  if (param_2 != -0x13) {
    kernfs_seq_stop_active();
  }
  mutex_unlock(iVar1 + 0xc);
  return;
}
