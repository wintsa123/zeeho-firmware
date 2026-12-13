// 功能：将调用转交给 sched_free_group。
// 名称：cpu_cgroup_css_free
// 地址：0xc0432a48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0432a4e) */

void cpu_cgroup_css_free(undefined4 param_1)

{
  sched_free_group(param_1);
  return;
}
