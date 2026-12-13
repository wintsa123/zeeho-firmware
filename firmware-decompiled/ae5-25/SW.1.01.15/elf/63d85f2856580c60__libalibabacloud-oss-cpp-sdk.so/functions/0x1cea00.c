// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_001cea00
// 地址：0x1cea00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_001cea00(void *param_1)

{
  FUN_001ce9c4(param_1);
  operator_delete(param_1);
  return param_1;
}
