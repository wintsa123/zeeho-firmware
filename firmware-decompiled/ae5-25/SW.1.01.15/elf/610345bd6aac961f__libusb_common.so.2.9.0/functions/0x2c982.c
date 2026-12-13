// 功能：UsbDevice：读取 Interface。
// 名称：getInterface
// 地址：0x2c982
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDevice::getInterface(unsigned int) */

uint usb::UsbDevice::getInterface(uint param_1)

{
  int in_r1;
  int in_r2;
  int *piVar1;

  piVar1 = *(int **)(*(int *)(in_r1 + 0x30) + in_r2 * 4);
  *(int **)param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}
