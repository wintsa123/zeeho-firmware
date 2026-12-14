// 功能：重置 irq_data 的 chip、chip_data 等字段，使描述符恢复到未绑定芯片的初始状态
// 名称：irq_domain_reset_irq_data
// 地址：0xc044168c
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_reset_irq_data(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined **)(param_1 + 0x10) = &DAT_c0815360;
  return;
}
