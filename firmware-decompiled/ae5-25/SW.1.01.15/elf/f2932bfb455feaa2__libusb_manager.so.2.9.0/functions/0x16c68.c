// 功能：SPUsbManagerImpl：设置 UsbCertification。
// 名称：setUsbCertification
// 地址：0x16c68
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::setUsbCertification(unsigned int) */

void sp_usb::SPUsbManagerImpl::setUsbCertification(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00016c70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x88))();
  return;
}
