// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：configUsbFunction
// 地址：0x16a80
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::configUsbFunction(sp_usb::usb_function_type) */

void sp_usb::SPUsbManagerImpl::configUsbFunction(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00016a86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x30))();
  return;
}
