// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0002368c
// 地址：0x2368c
// 组件：device_server
// 反编译器：Ghidra 12.2

void * FUN_0002368c(void *param_1)

{
  FUN_00023664();
  operator_delete(param_1,0x14);
  return param_1;
}
