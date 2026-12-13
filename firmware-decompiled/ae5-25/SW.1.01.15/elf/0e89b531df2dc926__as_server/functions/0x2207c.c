// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0002207c
// 地址：0x2207c
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_0002207c(void *param_1)

{
  FUN_0002195c();
  operator_delete(param_1,0x10);
  return param_1;
}
