// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000131c8
// 地址：0x131c8
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void * FUN_000131c8(void *param_1)

{
  FUN_00013188(param_1);
  operator_delete(param_1);
  return param_1;
}
