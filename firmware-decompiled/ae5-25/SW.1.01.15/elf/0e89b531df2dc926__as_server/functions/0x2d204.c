// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0002d204
// 地址：0x2d204
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_0002d204(void *param_1)

{
  FUN_0002cda8();
  operator_delete(param_1,0x1c);
  return param_1;
}
