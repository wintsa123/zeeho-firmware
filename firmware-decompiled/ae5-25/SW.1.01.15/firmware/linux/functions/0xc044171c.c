// 功能：功能未能确认；中断管理的释放路径（irq_domain_free_fwnode），调用 warn_slowpath_null。
// 名称：irq_domain_free_fwnode
// 地址：0xc044171c
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_free_fwnode(int *param_1)

{
  if (param_1 == (int *)0x0) {
    warn_slowpath_null("kernel/irq/irqdomain.c",0x48);
    return;
  }
  if (*param_1 == 5) {
    kfree(param_1[2]);
    kfree(param_1);
    return;
  }
  warn_slowpath_null("kernel/irq/irqdomain.c",0x48);
  return;
}
