// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_41e24240
// 地址：0x41e24240
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e24240(void *param_1)

{
  int *__ptr;

  __ptr = *(int **)((int)param_1 + 8);
  if (__ptr[1] != 0) {
    close(*__ptr);
  }
  if (*(code **)(__ptr[0x14] + 0x1c) != (code *)0x0) {
    (**(code **)(__ptr[0x14] + 0x1c))(__ptr + 0x13);
  }
  free(__ptr);
  free(param_1);
  return;
}
