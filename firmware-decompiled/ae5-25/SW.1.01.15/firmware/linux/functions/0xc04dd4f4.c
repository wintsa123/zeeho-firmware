// 功能：功能未能确认。
// 名称：setup
// 地址：0xc04dd4f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void setup(int param_1)

{
  *(undefined **)(*(int *)(param_1 + 600) + 0x84) = &DAT_c06d81c0;
  *(undefined **)(param_1 + 0x27c) = &DAT_c06d8240;
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x400;
  return;
}
