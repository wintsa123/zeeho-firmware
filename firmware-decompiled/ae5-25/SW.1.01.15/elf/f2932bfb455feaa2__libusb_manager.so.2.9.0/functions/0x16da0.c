// 功能：功能未能确认；可见对 __assert_fail、SPUsbHostCallbackWapper::setCB 的调用。
// 名称：UnregisterCallback
// 地址：0x16da0
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::UnregisterCallback(sp_usb::SPUsbHostCallBack*) */

void sp_usb::SPUsbManagerImpl::UnregisterCallback(SPUsbHostCallBack *param_1)

{
  int in_r1;
  undefined4 in_r3;

  if (in_r1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cbObj","SPUsbManagerImpl.cpp",0x5c,
                  "virtual void sp_usb::SPUsbManagerImpl::UnregisterCallback(sp_usb::SPUsbHostCallBack*)"
                 );
  }
  if (*(int *)(param_1 + 0xc) == in_r1) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    SPUsbHostCallbackWapper::setCB(*(SPUsbHostCallBack **)(param_1 + 0x14));
    return;
  }
  __android_log_print(6,"SPUsbManagerImpl",
                      "Non-corresponding callback, ignore unregister callback type:HOST\n",in_r3);
  return;
}
