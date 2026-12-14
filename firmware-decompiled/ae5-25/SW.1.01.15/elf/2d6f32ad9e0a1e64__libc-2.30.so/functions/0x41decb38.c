// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41decb38
// 地址：0x41decb38
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41decb38(int param_1)

{
  int iVar1;
  void *__ptr;
  void *__ptr_00;
  int iVar2;

  if (0 < *(int *)(param_1 + 0x7c)) {
    iVar2 = 0;
    do {
      __ptr_00 = *(void **)(*(int *)(param_1 + 0x84) + iVar2 * 4);
      if (0 < *(int *)((int)__ptr_00 + 0x10)) {
        iVar1 = 0;
        do {
          __ptr = *(void **)(*(int *)((int)__ptr_00 + 0x14) + iVar1 * 4);
          iVar1 = iVar1 + 1;
          free(*(void **)((int)__ptr + 0x10));
          free(__ptr);
        } while (iVar1 < *(int *)((int)__ptr_00 + 0x10));
      }
      free(*(void **)((int)__ptr_00 + 0x14));
      if (*(int *)((int)__ptr_00 + 8) != 0) {
        free(*(void **)(*(int *)((int)__ptr_00 + 8) + 8));
        free(*(void **)((int)__ptr_00 + 8));
      }
      iVar2 = iVar2 + 1;
      free(__ptr_00);
    } while (iVar2 < *(int *)(param_1 + 0x7c));
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}
