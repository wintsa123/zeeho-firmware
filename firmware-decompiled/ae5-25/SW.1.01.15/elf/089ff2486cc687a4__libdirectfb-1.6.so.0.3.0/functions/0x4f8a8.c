// 功能：将调用转交给 fusion_reactor_attach。
// 名称：dfb_input_attach
// 地址：0x4f8a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_input_attach(int param_1)

{
  fusion_reactor_attach(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xa4));
  return;
}
