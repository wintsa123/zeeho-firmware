// 功能：通过表中偏移 0x2c 处的函数指针转发调用。
// 名称：configAppleFunction
// 地址：0x16a66
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::configAppleFunction(unsigned int) */

void sp_usb::SPUsbManagerImpl::configAppleFunction(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00016a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  return;
}
