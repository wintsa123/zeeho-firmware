// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41011fb0、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41010228
// 地址：0x41010228
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41010228(int param_1)

{
  int iVar1;
  int *__ptr;
  bool bVar2;

  FUN_41011fb0(*(int *)(param_1 + 0x1b0),*(int *)(param_1 + 0x1b4) - *(int *)(param_1 + 0x1b0));
  __ptr = *(int **)(param_1 + 0x21c);
  if (__ptr == (int *)0x0) {
    return;
  }
  iVar1 = __ptr[1] + -1;
  if (-1 < __ptr[1] + -1) {
    do {
      free(*(void **)(*__ptr + iVar1 * 4));
      bVar2 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar2);
  }
  if ((code *)__ptr[3] != (code *)0x0) {
    (*(code *)__ptr[3])(*__ptr);
  }
  free(__ptr);
  return;
}
