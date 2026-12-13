// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_002ad34c
// 地址：0x2ad34c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void * FUN_002ad34c(void *param_1)

{
  FUN_002ad318(param_1);
  operator_delete(param_1);
  return param_1;
}
