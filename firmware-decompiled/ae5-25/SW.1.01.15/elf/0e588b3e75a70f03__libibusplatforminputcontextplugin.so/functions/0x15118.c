// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00015118
// 地址：0x15118
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00015118(void *param_1)

{
  FUN_000150ee();
  operator_delete(param_1);
  return param_1;
}
