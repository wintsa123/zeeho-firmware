// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：lockdownd_data_classes_free
// 地址：0x1a194
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 lockdownd_data_classes_free(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_1 != 0) {
    piVar1 = param_1;
    do {
      piVar1 = piVar1 + 1;
      free((void *)*piVar1);
    } while (*piVar1 != 0);
  }
  free(param_1);
  return 0;
}
