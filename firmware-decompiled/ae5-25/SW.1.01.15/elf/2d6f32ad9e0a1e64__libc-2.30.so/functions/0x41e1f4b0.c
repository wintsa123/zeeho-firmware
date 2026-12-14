// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41e25938、free，根据条件分支处理。
// 名称：FUN_41e1f4b0
// 地址：0x41e1f4b0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1f4b0(void)

{
  int iVar1;
  int *__ptr;

  iVar1 = FUN_41e25938();
  __ptr = *(int **)(iVar1 + 0xa0);
  if (__ptr == (int *)0x0) {
    return;
  }
  if (*__ptr != 0) {
    (**(code **)(*(int *)(*__ptr + 4) + 0x10))();
  }
  free(__ptr);
  return;
}
