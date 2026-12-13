// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_002ad470
// 地址：0x2ad470
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void * FUN_002ad470(void *param_1)

{
  FUN_002ad43c(param_1);
  operator_delete(param_1);
  return param_1;
}
