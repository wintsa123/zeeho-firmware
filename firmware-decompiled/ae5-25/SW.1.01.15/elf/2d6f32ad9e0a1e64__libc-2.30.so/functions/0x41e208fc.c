// 功能：调用 free 释放堆内存。
// 名称：FUN_41e208fc
// 地址：0x41e208fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e208fc(int param_1)

{
  void *__ptr;

  __ptr = *(void **)(param_1 + 0xc);
  free(*(void **)((int)__ptr + 4));
  free(__ptr);
  return;
}
