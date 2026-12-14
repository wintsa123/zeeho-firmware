// 功能：sysctl_set 退役检查：当 set 的 superblock 相关字段（+0x30）为 0 时直接返回，否则通过 warn_slowpath_null 在 fs/proc/proc_sysctl.c 第 0x687 行发出警告，提示退役时仍有引用/挂载残留。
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
