// 功能：调用 free 释放堆内存。
// 名称：FUN_004f6c60
// 地址：0x4f6c60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f6c60(void *param_1,size_t param_2)

{
  munlock(param_1,param_2);
  free(param_1);
  return 0;
}
