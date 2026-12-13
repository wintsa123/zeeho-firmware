// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00019d5c
// 地址：0x19d5c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void * FUN_00019d5c(void *param_1)

{
  FUN_00019d44();
  operator_delete(param_1);
  return param_1;
}
