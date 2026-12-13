// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_002ab5f8
// 地址：0x2ab5f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void * FUN_002ab5f8(void *param_1)

{
  FUN_002ab5c2(param_1);
  operator_delete(param_1);
  return param_1;
}
