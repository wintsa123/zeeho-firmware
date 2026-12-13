// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000181e4
// 地址：0x181e4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_000181e4(void *param_1)

{
  int *__ptr;
  int iVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  __ptr = *(int **)((int)param_1 + 0x14);
  if ((__ptr != (int *)0x0) && (__ptr[2] != 0)) {
    iVar1 = *__ptr;
    while (iVar1 != 0) {
      FUN_00018460(__ptr,iVar1);
      FUN_000181e4(iVar1);
      __ptr = *(int **)((int)param_1 + 0x14);
      iVar1 = *__ptr;
    }
  }
  free(__ptr);
  free(param_1);
  return;
}
