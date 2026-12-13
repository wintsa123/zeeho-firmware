// 功能：功能未能确认；可见对 cgroup_add_cftypes 的调用。
// 名称：cgroup_add_legacy_cftypes
// 地址：0xc0458620
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_add_legacy_cftypes(undefined4 param_1,char *param_2)

{
  for (; (param_2 != (char *)0x0 && (*param_2 != '\0')); param_2 = param_2 + 0x84) {
    *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) | 0x20000;
  }
  cgroup_add_cftypes();
  return;
}
