// 功能：功能未能确认；中断管理的释放路径（irq_domain_free_irq_data），调用 irq_get_irq_data。
// 名称：irq_domain_free_irq_data
// 地址：0xc04419e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_free_irq_data(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    return;
  }
  param_2 = param_2 + param_1;
  do {
    iVar1 = irq_get_irq_data(param_1);
    iVar2 = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x18);
      kfree(iVar2);
      iVar2 = iVar1;
    }
    param_1 = param_1 + 1;
  } while (param_2 != param_1);
  return;
}
