// 功能：级联中断的默认处理函数，被当作普通 action 触发时发出 WARN 并返回 IRQ_NONE
// 名称：bad_chained_irq
// 地址：0xc0440804
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
bad_chained_irq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_c083471f == '\0') {
    DAT_c083471f = 1;
    warn_slowpath_fmt("kernel/irq/chip.c",0x1a,"Chained irq %d should not call an action\n",param_1,
                      param_4);
    return 0;
  }
  return 0;
}
