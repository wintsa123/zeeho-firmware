// 功能：功能未能确认；可见对 direct_free 的调用。
// 名称：FUN_0001092c
// 地址：0x1092c
// 组件：libidirectfbwindows_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001092c(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}
