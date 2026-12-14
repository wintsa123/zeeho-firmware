// 功能：kernfs seq_file stop_active 回调：取 seq_file 私有的 kernfs_open_file，若 kernfs_ops->seq_stop 存在则先调用它停止输出，再调用 kernfs_put_active(of->kn) 释放节点的活动引用。
// 名称：kernfs_seq_stop_active
// 地址：0xc04cdb30
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_seq_stop_active(int param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x48);
  iVar2 = *piVar3;
  pcVar1 = *(code **)(*(int *)(iVar2 + 0x28) + 0xc);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
    iVar2 = *piVar3;
  }
  kernfs_put_active(iVar2);
  return;
}
