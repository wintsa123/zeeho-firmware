// 功能：返回表达式 ((*(uint *)(param_1 + 0x28) ^ 8) & 0xf) >> 3 的值。
// 名称：invalid_mkclean_vma
// 地址：0xc04814fc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint invalid_mkclean_vma(int param_1)

{
  return ((*(uint *)(param_1 + 0x28) ^ 8) & 0xf) >> 3;
}
