// 功能：实现 configAppleFunction：处理相关业务逻辑；调用 usb::BnUsbManager::configAppleFunction，读写参数对象字段，返回处理结果。
// 名称：configAppleFunction
// 地址：0x289e6
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::configAppleFunction(unsigned int) */

void usb::BnUsbManager::configAppleFunction(uint param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x000289f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x2c))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
