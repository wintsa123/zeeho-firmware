// 功能：初始化新 task 的 cgroup 字段：把 task->cgroups 指向 init_css_set，并把 css_set 链表头（+0x41c/+0x420）初始化为自环，供 fork 流程后续使用。
// 名称：cgroup_fork
// 地址：0xc045afa0
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_fork(int param_1)

{
  *(int *)(param_1 + 0x420) = param_1 + 0x41c;
  *(undefined **)(param_1 + 0x418) = &DAT_c081752c;
  *(int *)(param_1 + 0x41c) = param_1 + 0x41c;
  return;
}
