// 功能：初始化 buffer。
// 名称：init_buffer
// 地址：0xc04af1f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_buffer(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  return;
}
