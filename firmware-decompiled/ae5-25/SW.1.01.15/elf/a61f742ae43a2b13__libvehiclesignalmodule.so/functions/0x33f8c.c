// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00033f8c
// 地址：0x33f8c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void * FUN_00033f8c(void *param_1)

{
  operator_delete(param_1);
  return param_1;
}
