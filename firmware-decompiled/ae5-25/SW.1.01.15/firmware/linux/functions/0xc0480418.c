// 功能：统计 VMA 页数到 mm 计数：total_vm 累加 pages，并按 vm_flags 的共享/可执行/栈等位更新 shared_vm/exec_vm/stack_vm。
// 名称：vm_stat_account
// 地址：0xc0480418
// 组件：Linux
// 反编译器：Ghidra 12.2

void vm_stat_account(int param_1,uint param_2,int param_3)

{
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + param_3;
  if ((param_2 & 0x106) == 4) {
    *(int *)(param_1 + 100) = param_3 + *(int *)(param_1 + 100);
    return;
  }
  if ((int)(param_2 << 0x17) < 0) {
    *(int *)(param_1 + 0x68) = param_3 + *(int *)(param_1 + 0x68);
    return;
  }
  if ((param_2 & 0x10a) == 2) {
    *(int *)(param_1 + 0x60) = param_3 + *(int *)(param_1 + 0x60);
  }
  return;
}
