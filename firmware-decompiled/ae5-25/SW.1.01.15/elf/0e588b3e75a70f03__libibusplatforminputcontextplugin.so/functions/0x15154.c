// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00015154
// 地址：0x15154
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00015154(void *param_1)

{
  FUN_0001512a();
  operator_delete(param_1);
  return param_1;
}
