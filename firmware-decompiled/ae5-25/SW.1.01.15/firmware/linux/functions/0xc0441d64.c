// 功能：功能未能确认；中断管理的释放路径（irq_domain_free_irqs_common），调用 irq_get_irq_data、irq_domain_free_irqs_recursive。
// 名称：irq_domain_free_irqs_common
// 地址：0xc0441d64
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_free_irqs_common(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 != 0) {
    iVar2 = param_2;
    do {
      for (iVar1 = irq_get_irq_data(iVar2); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
        if (param_1 == *(int *)(iVar1 + 0x14)) {
          *(undefined4 *)(iVar1 + 8) = 0;
          *(undefined **)(iVar1 + 0x10) = &DAT_c0815360;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          break;
        }
      }
      iVar2 = iVar2 + 1;
    } while (param_3 + param_2 != iVar2);
  }
  if ((*(int *)(param_1 + 0x14) << 0x1e < 0) || (*(int *)(param_1 + 0x24) == 0)) {
    return;
  }
  irq_domain_free_irqs_recursive(*(int *)(param_1 + 0x24),param_2,param_3);
  return;
}
