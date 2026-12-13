// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001149c
// 地址：0x1149c
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

void * FUN_0001149c(void *param_1)

{
  FUN_00011420();
  operator_delete(param_1,0x30);
  return param_1;
}
