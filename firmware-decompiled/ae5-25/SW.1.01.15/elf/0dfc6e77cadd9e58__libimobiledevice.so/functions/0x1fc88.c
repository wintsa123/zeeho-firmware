// 功能：实现 lockdownd_data_classes_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，包含循环遍历，返回处理结果。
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
