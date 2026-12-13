// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_003f7344
// 地址：0x3f7344
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_003f7344(void *param_1)

{
  FUN_003f730e(param_1);
  operator_delete(param_1);
  return param_1;
}
