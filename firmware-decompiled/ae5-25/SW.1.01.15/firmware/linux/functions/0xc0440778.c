// 功能：功能未能确认；中断管理的获取路径（irq_get_irq_data），调用 irq_to_desc。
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
