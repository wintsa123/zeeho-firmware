// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000357e8
// 地址：0x357e8
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_000357e8(void *param_1)

{
  FUN_000356a8();
  operator_delete(param_1,0xa0);
  return param_1;
}
