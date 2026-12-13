// 功能：返回表达式 param_2 == *(int *)(param_1 + 0x2c) 的值。
// 名称：nf_hook_cmp
// 地址：0xc064b190
// 组件：Linux
// 反编译器：Ghidra 12.2

bool nf_hook_cmp(int param_1,int param_2)

{
  return param_2 == *(int *)(param_1 + 0x2c);
}
