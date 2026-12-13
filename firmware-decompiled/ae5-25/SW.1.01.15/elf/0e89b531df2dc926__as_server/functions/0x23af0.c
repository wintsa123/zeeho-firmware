// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00023af0
// 地址：0x23af0
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_00023af0(void *param_1)

{
  FUN_000239f0();
  operator_delete(param_1,0x10);
  return param_1;
}
