// 功能：处理 irq_event。
// 名称：handle_irq_event
// 地址：0xc043ee88
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_irq_event(int param_1)

{
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffdff;
  **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) | 0x40000;
  handle_irq_event_percpu();
  **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) & 0xfffbffff;
  return;
}
