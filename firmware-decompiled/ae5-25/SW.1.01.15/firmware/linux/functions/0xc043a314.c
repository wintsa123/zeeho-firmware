// 功能：功能未能确认；可见将 param_1 写入 param_1 偏移 4 处的操作。
// 名称：__init_swait_queue_head
// 地址：0xc043a314
// 组件：Linux
// 反编译器：Ghidra 12.2

void __init_swait_queue_head(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}
