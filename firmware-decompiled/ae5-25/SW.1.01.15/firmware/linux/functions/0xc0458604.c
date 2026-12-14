// 功能：以默认层级方式注册 cftype 数组：逐个将 cftype 的 flags 置上 CFTYPE_ONLY_ON_ROOT/DFL 标记位 0x10000，再调用 cgroup_add_cftypes 完成挂载。
// 名称：cgroup_add_dfl_cftypes
// 地址：0xc0458604
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_add_dfl_cftypes(undefined4 param_1,char *param_2)

{
  for (; (param_2 != (char *)0x0 && (*param_2 != '\0')); param_2 = param_2 + 0x84) {
    *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) | 0x10000;
  }
  cgroup_add_cftypes();
  return;
}
