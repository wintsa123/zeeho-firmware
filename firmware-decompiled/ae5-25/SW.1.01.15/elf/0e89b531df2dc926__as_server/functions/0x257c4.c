// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000257c4
// 地址：0x257c4
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_000257c4(void *param_1)

{
  FUN_00025714();
  operator_delete(param_1,0x128);
  return param_1;
}
