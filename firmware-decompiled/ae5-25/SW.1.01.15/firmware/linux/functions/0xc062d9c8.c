// 功能：功能未能确认；可见将 0 写入 param_1 偏移 400 处的操作。
// 名称：dev_uc_init
// 地址：0xc062d9c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_uc_init(int param_1)

{
  *(int *)(param_1 + 0x188) = param_1 + 0x188;
  *(undefined4 *)(param_1 + 400) = 0;
  *(int *)(param_1 + 0x18c) = param_1 + 0x188;
  return;
}
