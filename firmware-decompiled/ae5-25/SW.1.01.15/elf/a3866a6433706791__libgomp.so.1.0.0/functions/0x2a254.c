// 功能：功能未能确认；可见调用方 acc_shutdown。
// 名称：FUN_0002a254
// 地址：0x2a254
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002a254(int *param_1)

{
  int iVar1;
  void *__ptr;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    return;
  }
  do {
    __ptr = *(void **)(iVar1 + 8);
    FUN_0002b798(param_1);
    free(*(void **)((int)__ptr + 4));
    free(__ptr);
    iVar1 = *param_1;
  } while (iVar1 != 0);
  return;
}
