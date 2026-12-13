// 功能：返回表达式 ((param_2 & 1) + 1 & *(uint *)(param_1 + 0x28)) != 0 的值。
// 名称：vma_permits_fault
// 地址：0xc0479a8c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool vma_permits_fault(int param_1,uint param_2)

{
  return ((param_2 & 1) + 1 & *(uint *)(param_1 + 0x28)) != 0;
}
