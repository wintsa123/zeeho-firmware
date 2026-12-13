// 功能：功能未能确认；可见函数指针操作。
// 名称：getUsbSerialNumber[abi:cxx11]
// 地址：0x28a8e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::getUsbSerialNumber[abi:cxx11](unsigned int) */

uint usb::BnUsbManager::getUsbSerialNumber_abi_cxx11_(uint param_1)

{
  int in_r1;
  int *piVar1;

  piVar1 = *(int **)(in_r1 + 0x80);
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x50))
            (param_1,*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return param_1;
}
