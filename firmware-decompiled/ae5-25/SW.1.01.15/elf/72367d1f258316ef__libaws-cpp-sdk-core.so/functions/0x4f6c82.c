// 功能：调用 free 释放堆内存。
// 名称：FUN_004f6c82
// 地址：0x4f6c82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f6c82(void *param_1)

{
  free(param_1);
  return 0;
}
