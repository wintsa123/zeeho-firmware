// 功能：功能未能确认；可见对 free 的调用。
// 名称：__cxa_free_exception
// 地址：0x41c9b6ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_free_exception(int param_1)

{
  void *__ptr;

  __ptr = (void *)(param_1 + -0x80);
  if (DAT_41d691c0 < __ptr) {
    if (__ptr < (void *)((int)DAT_41d691c0 + DAT_41d691c4)) {
      FUN_41c9b4bc();
      return;
    }
  }
  free(__ptr);
  return;
}
