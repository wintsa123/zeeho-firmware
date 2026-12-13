// 功能：调用 malloc 分配堆内存。
// 名称：FUN_41dc7224
// 地址：0x41dc7224
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc7224(size_t param_1)

{
  __malloc_hook = 0;
  FUN_41dc4000();
  malloc(param_1);
  return;
}
