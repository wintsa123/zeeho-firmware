// 功能：功能未能确认；可见调用方 __internal_setnetgrent。
// 名称：FUN_41e1709c
// 地址：0x41e1709c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1709c(int *param_1,undefined4 *param_2)

{
  int *__ptr;
  undefined4 *__ptr_00;

  __ptr = (int *)*param_1;
  if (__ptr == (int *)0x0) goto LAB_41e170c0;
  do {
    *param_1 = *__ptr;
    free(__ptr);
    __ptr = (int *)*param_1;
  } while (__ptr != (int *)0x0);
  __ptr_00 = (undefined4 *)*param_2;
  while (__ptr_00 != (undefined4 *)0x0) {
    *param_2 = *__ptr_00;
    free(__ptr_00);
LAB_41e170c0:
    __ptr_00 = (undefined4 *)*param_2;
  }
  return;
}
