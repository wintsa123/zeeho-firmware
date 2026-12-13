// 功能：通过表中偏移 0x8c 处的函数指针转发调用。
// 名称：getUsbCertificationSetting
// 地址：0x16c84
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::getUsbCertificationSetting() */

void __thiscall sp_usb::SPUsbManagerImpl::getUsbCertificationSetting(SPUsbManagerImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00016c8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x8c))();
  return;
}
