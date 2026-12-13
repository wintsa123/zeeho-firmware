// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_001a4a88
// 地址：0x1a4a88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_001a4a88(void *param_1)

{
  FUN_001a4a5c(param_1);
  operator_delete(param_1);
  return param_1;
}
