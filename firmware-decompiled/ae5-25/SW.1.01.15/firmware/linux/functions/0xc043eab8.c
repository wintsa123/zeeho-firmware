// 功能：递增当前 CPU 上指定 IRQ 的中断统计，同时累加全局 irq 统计与描述符计数
// 名称：kstat_incr_irq_this_cpu
// 地址：0xc043eab8
// 组件：Linux
// 反编译器：Ghidra 12.2

void kstat_incr_irq_this_cpu(uint param_1)

{
  undefined4 *puVar1;

  if (param_1 < 0x100) {
    puVar1 = &DAT_c080c644 + param_1 * 0x23;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  *(int *)puVar1[0xc] = *(int *)puVar1[0xc] + 1;
  DAT_c0809d78 = DAT_c0809d78 + 1;
  puVar1[0x13] = puVar1[0x13] + 1;
  return;
}
