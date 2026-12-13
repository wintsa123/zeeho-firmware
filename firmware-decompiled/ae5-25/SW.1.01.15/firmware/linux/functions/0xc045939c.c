// 功能：将调用转交给 __cgroup_procs_write_constprop_0，不传入参数。
// 名称：cgroup_procs_write
// 地址：0xc045939c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_procs_write(void)

{
  __cgroup_procs_write_constprop_0();
  return;
}
