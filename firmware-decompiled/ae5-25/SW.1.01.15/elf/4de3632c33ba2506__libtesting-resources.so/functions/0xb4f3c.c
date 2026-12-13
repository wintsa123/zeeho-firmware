// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：FUN_000b4f3c
// 地址：0xb4f3c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b4f3c(int *param_1)

{
  (**(code **)(*param_1 + 0xc))(param_1);
  return;
}
