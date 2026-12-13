// 功能：功能未能确认；可见对 irq_domain_free_irqs_recursive 的调用。
// 名称：irq_domain_free_irqs_parent
// 地址：0xc0441dbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_free_irqs_parent(int param_1)

{
  if ((*(int *)(param_1 + 0x14) << 0x1e < 0) || (*(int *)(param_1 + 0x24) == 0)) {
    return;
  }
  irq_domain_free_irqs_recursive();
  return;
}
