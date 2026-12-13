// 功能：功能未能确认。
// 名称：proc_get_parent_data
// 地址：0xc04c6b6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_get_parent_data(int param_1)

{
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + -0x1c) + 0x28) + 0x3c);
}
