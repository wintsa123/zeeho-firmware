// 功能：功能未能确认；可见对 free 的调用。
// 名称：ptr_array_free
// 地址：0x16adc
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void ptr_array_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  free(param_1);
  return;
}
