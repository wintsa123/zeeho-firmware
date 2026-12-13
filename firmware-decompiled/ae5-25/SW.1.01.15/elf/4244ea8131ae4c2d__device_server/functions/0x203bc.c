// 功能：功能未能确认；可见对 libusb_get_device_descriptor、libusb_error_name 的调用。
// 名称：FUN_000203bc
// 地址：0x203bc
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_000203bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2c [4];
  char local_28;

  iVar3 = 0;
  do {
    iVar1 = libusb_get_device_descriptor(param_1,auStack_2c);
    if (iVar1 != 0) {
      uVar2 = libusb_error_name();
      __android_log_print(6,"UsbDetector","Error getting device descriptor[%s]\n",uVar2);
      return iVar3;
    }
    if (local_28 != '\0') {
      if (local_28 == '\t') {
        iVar3 = iVar3 + 1;
      }
      else {
        __android_log_print(5,"UsbDetector","unknown device class[%d]\n");
      }
    }
    param_1 = libusb_get_parent(param_1);
  } while (param_1 != 0);
  return iVar3;
}
