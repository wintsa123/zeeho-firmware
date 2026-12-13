// 功能：功能未能确认；可见对 __irq_domain_activate_irq 的调用。
// 名称：irq_domain_activate_irq
// 地址：0xc0442508
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_activate_irq(int param_1)

{
  if (**(int **)(param_1 + 0xc) << 0x16 < 0) {
    return;
  }
  __irq_domain_activate_irq();
  **(uint **)(param_1 + 0xc) = **(uint **)(param_1 + 0xc) | 0x200;
  return;
}
