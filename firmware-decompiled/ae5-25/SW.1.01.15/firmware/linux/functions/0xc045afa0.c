// 功能：功能未能确认。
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
