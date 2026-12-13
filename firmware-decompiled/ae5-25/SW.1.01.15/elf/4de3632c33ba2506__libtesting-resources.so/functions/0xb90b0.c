// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000b90b0
// 地址：0xb90b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void * FUN_000b90b0(void *param_1)

{
  FUN_000b9072(param_1);
  operator_delete(param_1);
  return param_1;
}
