// 功能：通过表中偏移 0x24 处的函数指针转发调用。
// 名称：configUsbEnumerateScheme
// 地址：0x169b0
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::configUsbEnumerateScheme(bool) */

void sp_usb::SPUsbManagerImpl::configUsbEnumerateScheme(bool param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000169b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x24))();
  return;
}
