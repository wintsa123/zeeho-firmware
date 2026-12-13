// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00024268
// 地址：0x24268
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_00024268(void *param_1)

{
  FUN_000241f0();
  operator_delete(param_1,0x14);
  return param_1;
}
