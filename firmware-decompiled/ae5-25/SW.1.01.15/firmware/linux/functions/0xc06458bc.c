// 功能：返回表达式 **(int **)(param_1 + 4) != *(int *)(param_2 + 0x1c8) 的值。
// 名称：netlink_compare
// 地址：0xc06458bc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool netlink_compare(int param_1,int param_2)

{
  return **(int **)(param_1 + 4) != *(int *)(param_2 + 0x1c8);
}
