// 功能：SPUsbManagerImpl：设置 UsbBcMode。
// 名称：setUsbBcMode
// 地址：0x16be2
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::setUsbBcMode(unsigned int, unsigned int) */

void sp_usb::SPUsbManagerImpl::setUsbBcMode(uint param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00016be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x74))();
  return;
}
