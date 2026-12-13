// 功能：功能未能确认；可见对 free 的调用。
// 名称：idevice_device_list_free
// 地址：0x1fe08
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 idevice_device_list_free(void *param_1)

{
  undefined4 *puVar1;

  if (param_1 != (void *)0x0) {
    puVar1 = (undefined4 *)((int)param_1 + -4);
    while( true ) {
      puVar1 = puVar1 + 1;
      if ((void *)*puVar1 == (void *)0x0) break;
      free((void *)*puVar1);
    }
    free(param_1);
  }
  return 0;
}
