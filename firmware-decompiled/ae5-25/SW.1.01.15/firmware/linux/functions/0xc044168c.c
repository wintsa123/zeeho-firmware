// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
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
