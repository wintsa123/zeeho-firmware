// 功能：功能未能确认；可见函数指针操作。
// 名称：configAoaFeature
// 地址：0x2899e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::configAoaFeature(char const*) */

void usb::BnUsbManager::configAoaFeature(char *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x000289ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x14))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
