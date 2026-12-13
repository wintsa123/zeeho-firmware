// 功能：功能未能确认；可见对 fseek、ftell 的调用。
// 名称：UsbDisc_fsize
// 地址：0x10de0
// 组件：libusb_usbdisc_upgrade.so
// 反编译器：Ghidra 12.2

long UsbDisc_fsize(FILE *param_1)

{
  int iVar1;
  long lVar2;

  iVar1 = fseek(param_1,0,2);
  if (iVar1 == 0) {
    lVar2 = ftell(param_1);
    iVar1 = fseek(param_1,0,0);
    if (iVar1 == 0) {
      stUsbDisc._4_4_ = lVar2;
      return lVar2;
    }
  }
  printf("%s ,fseek failed\n","UsbDisc_fsize");
  return -1;
}
