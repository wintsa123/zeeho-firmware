// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00014b6c
// 地址：0x14b6c
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void * FUN_00014b6c(void *param_1)

{
  FUN_00014b54();
  operator_delete(param_1);
  return param_1;
}
