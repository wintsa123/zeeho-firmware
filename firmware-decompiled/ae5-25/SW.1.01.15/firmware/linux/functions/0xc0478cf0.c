// 功能：返回表达式 *(undefined4 *)(*param_1 + param_2 * 0x10 + 0xc) 的值。
// 名称：list_lru_count_node
// 地址：0xc0478cf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 list_lru_count_node(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + param_2 * 0x10 + 0xc);
}
