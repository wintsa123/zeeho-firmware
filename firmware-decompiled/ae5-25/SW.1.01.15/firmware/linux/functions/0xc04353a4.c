// 功能：功能未能确认；可见对 sched_create_group 的调用。
// 名称：cpu_cgroup_css_alloc
// 地址：0xc04353a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04353a8) */

uint cpu_cgroup_css_alloc(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    return 0xc0839538;
  }
  uVar1 = sched_create_group();
  if (0xfffff000 < uVar1) {
    uVar1 = 0xfffffff4;
  }
  return uVar1;
}
