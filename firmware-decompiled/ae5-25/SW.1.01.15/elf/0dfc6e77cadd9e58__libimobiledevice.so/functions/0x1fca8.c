// 功能：功能未能确认；可见对 free 的调用。
// 名称：lockdownd_service_descriptor_free
// 地址：0x1fca8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 lockdownd_service_descriptor_free(void *param_1)

{
  if (param_1 != (void *)0x0) {
    free(param_1);
  }
  return 0;
}
