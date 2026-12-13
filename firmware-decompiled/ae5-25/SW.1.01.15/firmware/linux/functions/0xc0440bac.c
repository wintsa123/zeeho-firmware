// 功能：将调用转交给 irq_set_msi_desc_off。
// 名称：irq_set_msi_desc
// 地址：0xc0440bac
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_set_msi_desc(undefined4 param_1,undefined4 param_2)

{
  irq_set_msi_desc_off(param_1,0,param_2);
  return;
}
