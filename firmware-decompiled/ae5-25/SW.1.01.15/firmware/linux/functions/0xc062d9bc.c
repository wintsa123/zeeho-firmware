// 功能：功能未能确认；可见将 param_1 写入 param_1 偏移 4 处的操作。
// 名称：__hw_addr_init
// 地址：0xc062d9bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __hw_addr_init(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
