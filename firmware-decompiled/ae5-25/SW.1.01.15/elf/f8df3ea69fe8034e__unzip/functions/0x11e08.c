// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00011e08
// 地址：0x11e08
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_00011e08(int *param_1)

{
  void *__ptr;
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    __ptr = (void *)*param_1;
    if (__ptr == (void *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      piVar2 = param_1;
      do {
        free(__ptr);
        piVar2 = piVar2 + 1;
        __ptr = (void *)*piVar2;
        iVar1 = iVar1 + 1;
      } while (__ptr != (void *)0x0);
    }
    free(param_1);
  }
  return iVar1;
}
