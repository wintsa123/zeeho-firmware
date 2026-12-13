// 功能：通过表中偏移 0x54 处的函数指针转发调用。
// 名称：power
// 地址：0x16b94
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::power(unsigned int, bool) */

void sp_usb::SPUsbManagerImpl::power(uint param_1,bool param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00016b9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x54))(*(int **)(param_1 + 4),param_2);
  return;
}
