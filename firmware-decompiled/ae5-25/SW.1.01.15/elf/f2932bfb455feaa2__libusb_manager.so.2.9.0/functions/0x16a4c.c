// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：aoaModeSwitchFilter
// 地址：0x16a4c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::aoaModeSwitchFilter(char const*) */

void sp_usb::SPUsbManagerImpl::aoaModeSwitchFilter(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00016a52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x18))();
  return;
}
