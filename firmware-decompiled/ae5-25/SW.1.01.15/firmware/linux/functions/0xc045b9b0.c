// 功能：功能未能确认。
// 名称：cgroup_freezing
// 地址：0xc045b9b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045b9ba) */

bool cgroup_freezing(int param_1)

{
  return (*(uint *)(*(int *)(*(int *)(param_1 + 0x418) + 0x3c) + 0x68) & 6) != 0;
}
