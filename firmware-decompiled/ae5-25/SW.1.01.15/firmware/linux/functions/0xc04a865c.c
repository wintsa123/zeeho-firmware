// 功能：将调用转交给 seq_vprintf。
// 名称：seq_printf
// 地址：0xc04a865c
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_printf(undefined4 param_1,undefined4 param_2)

{
  seq_vprintf(param_1,param_2);
  return;
}
