// 功能：将调用转交给 show_available_freqs。
// 名称：scaling_available_frequencies_show
// 地址：0xc05f2c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void scaling_available_frequencies_show(undefined4 param_1,undefined4 param_2)

{
  show_available_freqs(param_1,param_2,0);
  return;
}
