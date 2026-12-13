// 功能：BnUsbManager：检查 AoaModeSupport。
// 名称：checkAoaModeSupport
// 地址：0x2898c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::checkAoaModeSupport(unsigned int) */

void usb::BnUsbManager::checkAoaModeSupport(uint param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x0002899c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x10))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
