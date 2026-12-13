// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0007196c
// 地址：0x7196c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_0007196c(void *param_1)

{
  FUN_0007186c();
  operator_delete(param_1);
  return param_1;
}
