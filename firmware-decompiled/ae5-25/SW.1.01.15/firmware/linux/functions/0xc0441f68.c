// 功能：功能未能确认；中断管理的释放路径（irq_domain_free_irqs_top），调用 irq_set_handler_data、__irq_set_handler、irq_domain_free_irqs_common。
// 名称：irq_domain_free_irqs_top
// 地址：0xc0441f68
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_free_irqs_top(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 != 0) {
    iVar1 = param_2;
    do {
      irq_set_handler_data(iVar1,0);
      iVar2 = iVar1 + 1;
      __irq_set_handler(iVar1,0,0);
      iVar1 = iVar2;
    } while (iVar2 != param_3 + param_2);
  }
  irq_domain_free_irqs_common(param_1,param_2,param_3);
  return;
}
