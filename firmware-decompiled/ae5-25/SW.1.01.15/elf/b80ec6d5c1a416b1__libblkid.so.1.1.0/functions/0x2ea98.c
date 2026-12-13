// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0002ea98
// 地址：0x2ea98
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002ea98(int *param_1)

{
  void *__ptr;
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    piVar1 = param_1;
    do {
      free(__ptr);
      piVar1 = piVar1 + 1;
      __ptr = (void *)*piVar1;
    } while (__ptr != (void *)0x0);
  }
  *param_1 = 0;
  return;
}
