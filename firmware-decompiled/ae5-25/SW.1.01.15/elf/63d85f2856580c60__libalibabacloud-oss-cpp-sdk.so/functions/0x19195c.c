// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0019195c
// 地址：0x19195c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_0019195c(void *param_1)

{
  FUN_00191914(param_1);
  operator_delete(param_1);
  return param_1;
}
