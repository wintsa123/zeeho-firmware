// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0002fc1c
// 地址：0x2fc1c
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_0002fc1c(void *param_1)

{
  FUN_0002f9cc();
  operator_delete(param_1,0xd8);
  return param_1;
}
