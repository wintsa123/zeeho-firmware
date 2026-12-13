// 功能：返回表达式 *(int *)(param_1 + 0xac) == *param_2 的值。
// 名称：arp_key_eq
// 地址：0xc067582c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool arp_key_eq(int param_1,int *param_2)

{
  return *(int *)(param_1 + 0xac) == *param_2;
}
