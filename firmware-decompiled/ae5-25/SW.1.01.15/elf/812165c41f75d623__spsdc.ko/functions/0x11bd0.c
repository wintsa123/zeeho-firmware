// 功能：功能未能确认；可见对 printk、platform_device_unregister 的调用。
// 名称：cleanup_module
// 地址：0x11bd0
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void cleanup_module(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (2 < _LANCHOR0) {
    printk("SPSDC [INFO] %s\n","spsdc_exit",param_3,_LANCHOR0,param_4);
  }
  platform_device_unregister(DAT_00013b8c);
  platform_driver_unregister(&PTR_spsdc_drv_probe_000136c8);
  return;
}
