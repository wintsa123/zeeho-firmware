// 功能：BnUsbManager：设置 UsbTestMode。
// 名称：setUsbTestMode
// 地址：0x28b3e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::setUsbTestMode(unsigned int) */

void usb::BnUsbManager::setUsbTestMode(uint param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x00028b4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x70))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
