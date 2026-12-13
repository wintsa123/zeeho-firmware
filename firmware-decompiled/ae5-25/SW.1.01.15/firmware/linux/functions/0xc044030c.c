// 功能：功能未能确认；中断管理的等待路径（irq_wait_for_poll），调用 warn_slowpath_fmt。
// 名称：irq_wait_for_poll
// 地址：0xc044030c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 irq_wait_for_poll(int param_1)

{
  if (_DAT_c083fd8c != 0) {
    return 0;
  }
  if (DAT_c083471e == '\0') {
    DAT_c083471e = '\x01';
    warn_slowpath_fmt("kernel/irq/spurious.c",0x28,"irq poll in progress on cpu %d for irq %d\n",0,
                      *(undefined4 *)(param_1 + 0x14));
  }
  return 0;
}
