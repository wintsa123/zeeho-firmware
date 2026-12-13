// 功能：功能未能确认；可见对 direct_free 的调用。
// 名称：FUN_00010a84
// 地址：0x10a84
// 组件：libidirectfbimageprovider_dfiff.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010a84(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}
