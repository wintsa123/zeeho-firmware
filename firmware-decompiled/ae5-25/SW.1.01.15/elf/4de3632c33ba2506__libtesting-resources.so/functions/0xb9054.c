// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000b9054
// 地址：0xb9054
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void * FUN_000b9054(void *param_1)

{
  FUN_000b901e(param_1);
  operator_delete(param_1);
  return param_1;
}
