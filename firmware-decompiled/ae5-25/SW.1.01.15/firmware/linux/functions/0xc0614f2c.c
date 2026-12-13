// 功能：功能未能确认；USB 设备的初始化路径（usb_delay_init_uphy），调用 uphy_init、platform_device_register、device_create_file。
// 名称：usb_delay_init_uphy
// 地址：0xc0614f2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_delay_init_uphy(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  printk(&DAT_c077416c,"sp_usb_host_init");
  uphy_init();
  up(&DAT_c08260c0);
  if ((int)((uint)DAT_c084a581 << 0x1f) < 0) {
    iVar1 = platform_device_register(&DAT_c0825b28);
    if (iVar1 == 0) {
      iVar1 = device_create_file(&DAT_c0825b38);
      uVar2 = 0;
      if (iVar1 == 0) goto LAB_c0614f76;
LAB_c0614fb2:
      printk(&DAT_c07741a4,uVar2);
      goto LAB_c0615038;
    }
    uVar2 = 0;
LAB_c0614f90:
    printk(&DAT_c0774178,uVar2);
  }
  else {
LAB_c0614f76:
    uVar2 = (DAT_c084a581 & 3) >> 1;
    if ((int)((uint)DAT_c084a581 << 0x1e) < 0) {
      iVar1 = platform_device_register(&DAT_c0825c88);
      if (iVar1 != 0) goto LAB_c0614f90;
      iVar1 = device_create_file(&DAT_c0825c98);
      if (iVar1 != 0) goto LAB_c0614fb2;
    }
    if (((int)((uint)DAT_c084a581 << 0x1f) < 0) &&
       (iVar1 = platform_device_register(&DAT_c0825de8), iVar1 != 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = (DAT_c084a581 & 3) >> 1;
      if ((-1 < (int)((uint)DAT_c084a581 << 0x1e)) ||
         (iVar1 = platform_device_register(&DAT_c0825f48), iVar1 == 0)) {
        printk(&DAT_c07741c4,"sp_usb_host_init");
        return;
      }
    }
    printk(&DAT_c07741d4,uVar2);
    if ((uVar2 == 0) || (-1 < (int)((uint)DAT_c084a581 << 0x1f))) {
      uVar2 = 2;
    }
    else {
      platform_device_unregister(&DAT_c0825de8);
      uVar2 = 2;
    }
  }
LAB_c0615038:
  while (uVar3 = uVar2 - 1, uVar2 != 0) {
    uVar2 = uVar3;
    if (((int)(uint)DAT_c084a581 >> (uVar3 & 0xff)) << 0x1f < 0) {
      platform_device_unregister(&DAT_c0825b28 + uVar3 * 0x160);
    }
  }
  printk(&DAT_c0774200,"sp_usb_host_init",iVar1);
  return;
}
