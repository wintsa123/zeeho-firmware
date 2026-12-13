// 功能：功能未能确认；USB 设备的获取路径（usb_get_status），调用 kmem_cache_alloc、usb_control_msg。
// 名称：usb_get_status
// 地址：0xc05c1d80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_get_status(int *param_1,byte param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  int iVar2;

  puVar1 = (undefined2 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (puVar1 == (undefined2 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = usb_control_msg(param_1,*param_1 << 8 | 0x80000080,0,param_2 | 0x80,0,param_3,puVar1,2,
                            5000);
    if (iVar2 == 2) {
      iVar2 = 0;
      *param_4 = *puVar1;
    }
    else if (-1 < iVar2) {
      iVar2 = -5;
    }
    kfree(puVar1);
  }
  return iVar2;
}
