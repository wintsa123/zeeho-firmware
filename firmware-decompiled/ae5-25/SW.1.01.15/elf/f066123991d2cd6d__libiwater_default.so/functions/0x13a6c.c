// 功能：功能未能确认；可见对 direct_free 的调用。
// 名称：FUN_00013a6c
// 地址：0x13a6c
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00013a6c(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}
