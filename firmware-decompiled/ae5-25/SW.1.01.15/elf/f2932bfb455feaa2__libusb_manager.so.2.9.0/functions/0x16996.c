// 功能：通过表中偏移 4 处的函数指针转发调用。
// 名称：shutdown
// 地址：0x16996
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::shutdown() */

void __thiscall sp_usb::SPUsbManagerImpl::shutdown(SPUsbManagerImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001699c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 4))();
  return;
}
