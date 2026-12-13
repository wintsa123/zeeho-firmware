// 功能：SPUsbManagerImpl：设置 AutoAppleRoleSwitch。
// 名称：setAutoAppleRoleSwitch
// 地址：0x16ae8
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::setAutoAppleRoleSwitch(bool) */

void sp_usb::SPUsbManagerImpl::setAutoAppleRoleSwitch(bool param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00016aee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x3c))();
  return;
}
