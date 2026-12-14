// 功能：判断任务当前所在 cgroup 的 freezer css 是否处于冻结/正在冻结状态（flags 的 0x6 位）。
// 名称：cgroup_freezing
// 地址：0xc045b9b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045b9ba) */

bool cgroup_freezing(int param_1)

{
  return (*(uint *)(*(int *)(*(int *)(param_1 + 0x418) + 0x3c) + 0x68) & 6) != 0;
}
