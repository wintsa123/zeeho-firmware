// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001e6f8
// 地址：0x1e6f8
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_0001e6f8(void *param_1)

{
  FUN_0001e550();
  operator_delete(param_1,0x108);
  return param_1;
}
