// 功能：功能未能确认；检查条件 param_1 < 0x100。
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
