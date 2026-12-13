// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：sys_sched_yield
// 地址：0xc0434f28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_sched_yield(void)

{
  undefined1 auStack_88 [128];

  disableIRQinterrupts();
  (**(code **)(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x28) + 0xc))
            (&DAT_c0809868);
  schedule();
  return 0;
}
