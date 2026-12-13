// 功能：功能未能确认；可见对 free 的调用。
// 名称：lockdownd_data_classes_free
// 地址：0x1fc88
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 lockdownd_data_classes_free(int *param_1)

{
  int *piVar1;

  if (param_1 != (int *)0x0) {
    piVar1 = param_1;
    while (*piVar1 != 0) {
      free((void *)piVar1[1]);
      piVar1 = piVar1 + 1;
    }
    free(param_1);
  }
  return 0;
}
