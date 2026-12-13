// 功能：通过表中偏移 0x6c 处的函数指针转发调用。
// 名称：configMessageEvent
// 地址：0x16cba
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::configMessageEvent(bool) */

void sp_usb::SPUsbManagerImpl::configMessageEvent(bool param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00016cc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x6c))();
  return;
}
