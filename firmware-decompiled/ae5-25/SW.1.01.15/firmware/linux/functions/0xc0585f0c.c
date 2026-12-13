// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x30) 的值。
// 名称：class_child_ns_type
// 地址：0xc0585f0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 class_child_ns_type(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x30);
}
