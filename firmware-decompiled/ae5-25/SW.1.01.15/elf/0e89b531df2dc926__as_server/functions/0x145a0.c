// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000145a0
// 地址：0x145a0
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_000145a0(void *param_1)

{
  FUN_00014430();
  operator_delete(param_1,0xb8);
  return param_1;
}
