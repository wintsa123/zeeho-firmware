// 功能：功能未能确认；中断管理的分配路径（irq_domain_alloc_irqs_parent），调用 irq_domain_alloc_irqs_recursive。
// 名称：irq_domain_alloc_irqs_parent
// 地址：0xc0442000
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_domain_alloc_irqs_parent(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x14) << 0x1e < 0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x24) != 0) {
      uVar1 = irq_domain_alloc_irqs_recursive();
      return uVar1;
    }
    uVar1 = 0xffffffda;
  }
  return uVar1;
}
