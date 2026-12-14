// 功能：把 IRQ 号转换为对应 irq_desc 内嵌的 irq_data 指针，IRQ 无描述符时返回 NULL
// 名称：irq_get_irq_data
// 地址：0xc0440778
// 组件：Linux
// 反编译器：Ghidra 12.2

int irq_get_irq_data(void)

{
  int iVar1;

  iVar1 = irq_to_desc();
  if (iVar1 != 0) {
    iVar1 = iVar1 + 0x10;
  }
  return iVar1;
}
