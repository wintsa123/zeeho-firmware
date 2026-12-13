// 功能：通过表中偏移 0x48 处的函数指针转发调用。
// 名称：configAppleEanStringName
// 地址：0x16ace
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::configAppleEanStringName(char const*) */

void sp_usb::SPUsbManagerImpl::configAppleEanStringName(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00016ad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x48))();
  return;
}
