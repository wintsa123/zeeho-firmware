// 功能：恢复 softirq 处理：检查 softirq 计数位后调用 __local_bh_enable(SOFTIRQ_DISABLE_OFFSET=0x200)。
// 名称：_local_bh_enable
// 地址：0xc0421090
// 组件：Linux
// 反编译器：Ghidra 12.2

void _local_bh_enable(void)

{
  undefined4 in_r3;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  if (((*(uint *)(((uint)&uStack_8 & 0xffffe000) + 4) & 0xf0000) != 0) && (DAT_c08346cf == '\0')) {
    DAT_c08346cf = '\x01';
    warn_slowpath_null("kernel/softirq.c",0x9e);
  }
  __local_bh_enable(0x200);
  return;
}
