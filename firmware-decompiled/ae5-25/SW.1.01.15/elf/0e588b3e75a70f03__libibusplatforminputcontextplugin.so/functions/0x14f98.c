// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00014f98
// 地址：0x14f98
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00014f98(void *param_1)

{
  FUN_00014f78();
  operator_delete(param_1);
  return param_1;
}
