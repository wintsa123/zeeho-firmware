// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000387f4
// 地址：0x387f4
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_000387f4(void *param_1)

{
  FUN_00038768();
  operator_delete(param_1,0x2c);
  return param_1;
}
