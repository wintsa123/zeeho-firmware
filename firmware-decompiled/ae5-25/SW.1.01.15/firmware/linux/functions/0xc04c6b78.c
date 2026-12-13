// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + -0x1c) + 0x3c) 的值。
// 名称：PDE_DATA
// 地址：0xc04c6b78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 PDE_DATA(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + -0x1c) + 0x3c);
}
