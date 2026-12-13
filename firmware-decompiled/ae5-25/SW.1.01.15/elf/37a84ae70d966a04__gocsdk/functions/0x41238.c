// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00041238
// 地址：0x41238
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_00041238(void *param_1)

{
  operator_delete(param_1);
  return param_1;
}
