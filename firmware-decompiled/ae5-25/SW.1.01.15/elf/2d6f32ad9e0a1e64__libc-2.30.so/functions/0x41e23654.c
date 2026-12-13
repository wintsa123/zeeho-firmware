// 功能：调用 free 释放堆内存。
// 名称：FUN_41e23654
// 地址：0x41e23654
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e23654(void *param_1)

{
  undefined4 *__ptr;

  __ptr = *(undefined4 **)((int)param_1 + 0x24);
  free((void *)*__ptr);
  free((void *)__ptr[2]);
  free(__ptr);
  free(param_1);
  return;
}
