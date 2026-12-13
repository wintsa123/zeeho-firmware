// 功能：通过表中偏移 0x44 处的函数指针转发调用。
// 名称：isAppleCarplaySupport
// 地址：0x16b1c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::isAppleCarplaySupport(unsigned int) */

void sp_usb::SPUsbManagerImpl::isAppleCarplaySupport(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00016b22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x44))();
  return;
}
