// 功能：功能未能确认；可见对 irq_get_irq_data、warn_slowpath_null 的调用。
// 名称：irq_dispose_mapping
// 地址：0xc0442304
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_dispose_mapping(int param_1)

{
  int iVar1;

  iVar1 = irq_get_irq_data();
  if (iVar1 == 0 || param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(iVar1 + 0x14);
  if (iVar1 == 0) {
    warn_slowpath_null("kernel/irq/irqdomain.c",0x2a6);
    return;
  }
  if (*(int *)(iVar1 + 0x14) << 0x1f < 0) {
    irq_domain_free_irqs(param_1,1);
    return;
  }
  irq_domain_disassociate(iVar1,param_1);
  irq_free_descs(param_1,1);
  return;
}
