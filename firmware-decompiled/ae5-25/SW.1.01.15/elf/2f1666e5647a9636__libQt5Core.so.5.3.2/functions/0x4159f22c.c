// 功能：功能未能确认；可见调用方 QMetaObject::indexOfConstructor。
// 名称：FUN_4159f22c
// 地址：0x4159f22c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159f22c(int param_1)

{
  void *__ptr;

  __ptr = (void *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 4) * 8);
  while( true ) {
    if (*(void **)(param_1 + 8) == __ptr) break;
    FUN_414d7bbc((int)__ptr + -4);
    __ptr = (void *)((int)__ptr + -8);
  }
  if (__ptr != (void *)(param_1 + 0x10)) {
    free(__ptr);
  }
  return param_1;
}
