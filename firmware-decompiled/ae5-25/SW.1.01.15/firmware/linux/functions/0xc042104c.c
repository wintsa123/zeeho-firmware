// 功能：降低本地 bottom-half 禁用计数：按 param_1 从 preempt_count 减去，并检查计数异常。
// 名称：__local_bh_enable
// 地址：0xc042104c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __local_bh_enable(int param_1)

{
  undefined1 auStack_88 [128];

  if (DAT_c08346ce == '\0') {
    DAT_c08346ce = '\x01';
    warn_slowpath_null("kernel/softirq.c",0x90);
  }
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) - param_1;
  return;
}
