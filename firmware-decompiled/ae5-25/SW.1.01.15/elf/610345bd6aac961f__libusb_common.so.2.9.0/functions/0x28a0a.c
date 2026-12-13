// 功能：功能未能确认；可见函数指针操作。
// 名称：configAppleIapNodeName
// 地址：0x28a0a
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::configAppleIapNodeName(char const*) */

void usb::BnUsbManager::configAppleIapNodeName(char *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x00028a1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x34))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
