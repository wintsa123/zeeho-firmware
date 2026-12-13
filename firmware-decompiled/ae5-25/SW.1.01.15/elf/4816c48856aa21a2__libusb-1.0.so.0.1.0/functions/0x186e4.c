// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000186e4
// 地址：0x186e4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000186e4(undefined4 *param_1,int *param_2)

{
  void *__ptr;
  int iVar1;

  if (0 < *param_2) {
    iVar1 = 0;
    do {
      __ptr = *(void **)((int)*param_1 + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if (__ptr == (void *)0x0) {
        free((void *)*param_1);
        *param_1 = 0;
        return;
      }
      free(__ptr);
    } while (iVar1 < *param_2);
  }
  free((void *)*param_1);
  *param_1 = 0;
  return;
}
