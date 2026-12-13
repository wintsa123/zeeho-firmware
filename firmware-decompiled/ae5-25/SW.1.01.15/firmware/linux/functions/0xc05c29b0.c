// 功能：功能未能确认；USB 设备的获取路径（usb_get_device_descriptor），调用 kmem_cache_alloc、usb_get_descriptor。
// 名称：usb_get_device_descriptor
// 地址：0xc05c29b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_get_device_descriptor(int param_1,uint param_2)

{
  void *__src;
  int iVar1;

  if (param_2 < 0x13) {
    __src = (void *)kmem_cache_alloc(_DAT_c08424ac,0x2400000);
    if (__src == (void *)0x0) {
      iVar1 = -0xc;
    }
    else {
      iVar1 = usb_get_descriptor(param_1,1,0,__src,param_2);
      if (-1 < iVar1) {
        mmiocpy((void *)(param_1 + 0x1a8),__src,param_2);
      }
      kfree(__src);
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
