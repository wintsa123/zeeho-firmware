// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x488 处的操作。
// 名称：gether_set_gadget
// 地址：0xc05da2e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void gether_set_gadget(int param_1,int param_2)

{
  *(int *)(param_1 + 0x488) = param_2;
  *(int *)(param_1 + 0x2c8) = param_2 + 0x38;
  return;
}
