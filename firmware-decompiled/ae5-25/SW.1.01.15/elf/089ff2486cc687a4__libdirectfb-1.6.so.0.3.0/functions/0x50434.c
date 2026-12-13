// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14) 的值。
// 名称：dfb_input_device_caps
// 地址：0x50434
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_input_device_caps(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14);
}
