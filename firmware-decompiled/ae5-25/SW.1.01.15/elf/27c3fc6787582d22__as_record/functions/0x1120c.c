// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001120c
// 地址：0x1120c
// 组件：as_record
// 反编译器：Ghidra 12.2

void * FUN_0001120c(void *param_1)

{
  FUN_000111c8();
  operator_delete(param_1,0x80);
  return param_1;
}
