// 功能：功能未能确认；可见对 free 的调用。
// 名称：idevice_free
// 地址：0x17cb4
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 idevice_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  free((void *)*param_1);
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  free(param_1);
  return 0;
}
