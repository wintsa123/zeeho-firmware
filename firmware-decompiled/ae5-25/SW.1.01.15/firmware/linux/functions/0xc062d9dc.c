// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x19c 处的操作。
// 名称：dev_mc_init
// 地址：0xc062d9dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_mc_init(int param_1)

{
  *(int *)(param_1 + 0x194) = param_1 + 0x194;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(int *)(param_1 + 0x198) = param_1 + 0x194;
  return;
}
