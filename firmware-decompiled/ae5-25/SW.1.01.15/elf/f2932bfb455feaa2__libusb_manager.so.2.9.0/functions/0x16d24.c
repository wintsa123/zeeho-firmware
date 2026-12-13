// 功能：功能未能确认；可见对 __assert_fail、__dynamic_cast 的调用。
// 名称：freeUsbDevice
// 地址：0x16d24
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::freeUsbDevice(sp_usb::SPUsbDevice*) */

void __thiscall sp_usb::SPUsbManagerImpl::freeUsbDevice(SPUsbManagerImpl *this,SPUsbDevice *param_1)

{
  SPUsbDeviceImpl *this_00;

  if (param_1 == (SPUsbDevice *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("device","SPUsbManagerImpl.cpp",0x11b,
                  "virtual void sp_usb::SPUsbManagerImpl::freeUsbDevice(sp_usb::SPUsbDevice*)");
  }
  this_00 = (SPUsbDeviceImpl *)
            __dynamic_cast(param_1,&SPUsbDevice::typeinfo,&SPUsbDeviceImpl::typeinfo,0xffffffff);
  if (this_00 == (SPUsbDeviceImpl *)0x0) {
    return;
  }
  SPUsbDeviceImpl::~SPUsbDeviceImpl(this_00);
  operator_delete(this_00,0x40);
  return;
}
