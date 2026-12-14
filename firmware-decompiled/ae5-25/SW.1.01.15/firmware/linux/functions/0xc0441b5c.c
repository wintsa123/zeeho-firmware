// 功能：批量建立连续 hwirq 段与 virq 段的关联，逐项调用 irq_domain_associate
// 名称：irq_domain_associate_many
// 地址：0xc0441b5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_associate_many(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  if (0 < param_4) {
    iVar1 = param_2;
    do {
      iVar2 = iVar1 + 1;
      irq_domain_associate(param_1,iVar1,(param_3 - param_2) + iVar1);
      iVar1 = iVar2;
    } while (iVar2 != param_4 + param_2);
  }
  return;
}
