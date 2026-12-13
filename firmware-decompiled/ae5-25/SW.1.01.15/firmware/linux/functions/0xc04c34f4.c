// 功能：返回表达式 *(int *)(param_1 + 0x54) << 0xc 的值。
// 名称：task_vsize
// 地址：0xc04c34f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int task_vsize(int param_1)

{
  return *(int *)(param_1 + 0x54) << 0xc;
}
