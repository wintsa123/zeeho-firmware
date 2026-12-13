// 功能：功能未能确认；可见对 free 的调用。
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
