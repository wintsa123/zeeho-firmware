// 功能：BnUsbManager：读取 UsbDevice。
// 名称：getUsbDevice
// 地址：0x28ae6
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::getUsbDevice(unsigned int) */

uint usb::BnUsbManager::getUsbDevice(uint param_1)

{
  int in_r1;
  int *piVar1;

  piVar1 = *(int **)(in_r1 + 0x80);
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x60))
            (param_1,*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return param_1;
}
