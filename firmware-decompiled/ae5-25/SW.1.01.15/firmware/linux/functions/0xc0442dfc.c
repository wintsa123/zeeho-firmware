// 功能：释放 SRCU 结构的 per-CPU 数据与初始化状态，检测仍被使用的情况并告警
// 名称：cleanup_srcu_struct
// 地址：0xc0442dfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void cleanup_srcu_struct(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (**(int **)(param_1 + 4) + (*(int **)(param_1 + 4))[1] == 0) {
    free_percpu();
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  warn_slowpath_null("kernel/rcu/srcu.c",0x11c,param_3,param_4);
  return;
}
