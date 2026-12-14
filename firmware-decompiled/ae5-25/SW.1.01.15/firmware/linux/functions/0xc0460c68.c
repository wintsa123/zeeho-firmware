// 功能：sysctl 写告警辅助：置全局告警标记，并用当前进程名与 sysctl 名打印一次告警信息。
// 名称：warn_sysctl_write.part.0
// 地址：0xc0460c68
// 组件：Linux
// 反编译器：Ghidra 12.2

void warn_sysctl_write_part_0(undefined4 *param_1)

{
  undefined1 auStack_84 [128];

  DAT_c0800834 = 1;
  printk(&DAT_c074d3e4,*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) + 0x30c,*param_1);
  return;
}
