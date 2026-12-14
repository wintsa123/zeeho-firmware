// 功能：RCU 安全地获取任务指针：读取指针后 probe_kernel_read 验证 task->exit_state，重试直到一致，避免任务释放竞态。
// 名称：task_rcu_dereference
// 地址：0xc0420da4
// 组件：Linux
// 反编译器：Ghidra 12.2

int task_rcu_dereference(int *param_1)

{
  int iVar1;
  int aiStack_14 [2];

  do {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      return 0;
    }
    probe_kernel_read(aiStack_14,iVar1 + 0x33c);
  } while (iVar1 != *param_1);
  if (aiStack_14[0] == 0) {
    return 0;
  }
  return *param_1;
}
