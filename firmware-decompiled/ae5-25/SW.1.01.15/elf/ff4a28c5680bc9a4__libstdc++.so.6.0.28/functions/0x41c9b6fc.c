// 功能：功能未能确认；可见对 free 的调用。
// 名称：__cxa_free_dependent_exception
// 地址：0x41c9b6fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_free_dependent_exception(void *param_1)

{
  if (DAT_41d691c0 < param_1) {
    if (param_1 < (void *)((int)DAT_41d691c0 + DAT_41d691c4)) {
      FUN_41c9b4bc();
      return;
    }
  }
  free(param_1);
  return;
}
