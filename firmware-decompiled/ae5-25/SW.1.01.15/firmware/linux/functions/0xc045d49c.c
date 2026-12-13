// 功能：返回表达式 *(uint *)(param_1 + 0x408) & *(uint *)(param_2 + 0x408) & 1 的值。
// 名称：cpuset_mems_allowed_intersects
// 地址：0xc045d49c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cpuset_mems_allowed_intersects(int param_1,int param_2)

{
  return *(uint *)(param_1 + 0x408) & *(uint *)(param_2 + 0x408) & 1;
}
