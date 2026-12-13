// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00018598
// 地址：0x18598
// 组件：device_server
// 反编译器：Ghidra 12.2

void * FUN_00018598(void *param_1)

{
  FUN_00018570();
  operator_delete(param_1,0x14);
  return param_1;
}
