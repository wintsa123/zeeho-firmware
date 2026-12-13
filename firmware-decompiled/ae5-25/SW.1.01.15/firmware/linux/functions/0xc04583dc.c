// 功能：功能未能确认；可见对 cgroup_taskset_next 的调用。
// 名称：cgroup_taskset_first
// 地址：0xc04583dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_taskset_first(int param_1)

{
  int iVar1;

  iVar1 = **(int **)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int *)(param_1 + 0x18) = iVar1 + -0x4c;
  cgroup_taskset_next();
  return;
}
