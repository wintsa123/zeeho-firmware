// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00031b8c
// 地址：0x31b8c
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_00031b8c(void *param_1)

{
  FUN_00031a68();
  operator_delete(param_1,0x148);
  return param_1;
}
