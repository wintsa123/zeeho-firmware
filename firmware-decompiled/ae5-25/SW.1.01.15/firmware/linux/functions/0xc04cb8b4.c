// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：retire_sysctl_set
// 地址：0xc04cb8b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void retire_sysctl_set(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  warn_slowpath_null("fs/proc/proc_sysctl.c",0x687);
  return;
}
