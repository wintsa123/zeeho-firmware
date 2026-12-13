// 功能：功能未能确认；中断管理的设置路径（irq_domain_set_hwirq_and_chip），调用 irq_get_irq_data。
// 名称：irq_domain_set_hwirq_and_chip
// 地址：0xc04419a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
irq_domain_set_hwirq_and_chip
          (int param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,undefined4 param_5)

{
  int iVar1;

  iVar1 = irq_get_irq_data(param_2);
  if (iVar1 != 0) {
    do {
      if (param_1 == *(int *)(iVar1 + 0x14)) {
        *(undefined4 *)(iVar1 + 8) = param_3;
        if (param_4 == (undefined *)0x0) {
          param_4 = &DAT_c0815360;
        }
        *(undefined4 *)(iVar1 + 0x1c) = param_5;
        *(undefined **)(iVar1 + 0x10) = param_4;
        return 0;
      }
      iVar1 = *(int *)(iVar1 + 0x18);
    } while (iVar1 != 0);
  }
  return 0xfffffffe;
}
