// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_003413ac
// 地址：0x3413ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_003413ac(void *param_1)

{
  FUN_00341382(param_1);
  operator_delete(param_1);
  return param_1;
}
