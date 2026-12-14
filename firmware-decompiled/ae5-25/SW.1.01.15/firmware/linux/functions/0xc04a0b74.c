// 功能：detach_and_collect 回调：在 d_walk 中把待回收 dentry 从父目录摘离并收集到销毁链表（调用 select_collect）。
// 名称：detach_and_collect
// 地址：0xc04a0b74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 detach_and_collect(int param_1,int *param_2)

{
  undefined4 uVar1;

  if (*param_2 << 0xf < 0) {
    param_2[0x15] = param_2[0x15] + 1;
    *(int **)(param_1 + 0x10) = param_2;
    return 1;
  }
  uVar1 = select_collect();
  return uVar1;
}
