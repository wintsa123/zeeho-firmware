// 功能：功能未能确认；可见对 sched_online_group 的调用。
// 名称：cpu_cgroup_css_online
// 地址：0xc043543c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0435442) */
/* WARNING: Removing unreachable block (ram,0xc043544c) */

undefined4 cpu_cgroup_css_online(int param_1)

{
  if (*(int *)(param_1 + 0x24) == 0) {
    return 0;
  }
  sched_online_group(param_1);
  return 0;
}
