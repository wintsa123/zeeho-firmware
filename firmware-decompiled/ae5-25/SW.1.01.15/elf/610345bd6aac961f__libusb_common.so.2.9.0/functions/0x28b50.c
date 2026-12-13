// 功能：BnUsbManager：设置 UsbBcMode。
// 名称：setUsbBcMode
// 地址：0x28b50
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::setUsbBcMode(unsigned int, unsigned int) */

void usb::BnUsbManager::setUsbBcMode(uint param_1,uint param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x00028b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x74))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
