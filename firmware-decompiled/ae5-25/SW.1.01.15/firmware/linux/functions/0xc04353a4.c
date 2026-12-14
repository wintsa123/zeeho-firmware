// 功能：cpu cgroup 的 css_alloc 回调：调用 sched_create_group 创建 task_group 并返回其 css 指针，失败时向上返回错误。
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
