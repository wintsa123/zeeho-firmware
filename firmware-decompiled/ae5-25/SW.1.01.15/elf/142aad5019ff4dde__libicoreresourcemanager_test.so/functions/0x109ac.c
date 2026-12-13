// 功能：功能未能确认；可见对 direct_free 的调用。
// 名称：FUN_000109ac
// 地址：0x109ac
// 组件：libicoreresourcemanager_test.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000109ac(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}
