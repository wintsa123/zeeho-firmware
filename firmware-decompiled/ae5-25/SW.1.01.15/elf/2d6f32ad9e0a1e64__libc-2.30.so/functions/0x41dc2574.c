// 功能：返回表达式 *(int *)(param_1 + 8) - *(int *)(param_2 + 8) 的值。
// 名称：_IO_marker_difference
// 地址：0x41dc2574
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _IO_marker_difference(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) - *(int *)(param_2 + 8);
}
