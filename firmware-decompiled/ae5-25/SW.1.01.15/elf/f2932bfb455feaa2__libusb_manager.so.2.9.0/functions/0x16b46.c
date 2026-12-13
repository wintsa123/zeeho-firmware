// 功能：功能未能确认；可见对 requestHiCarNcmSwitch 的调用。
// 名称：requestHiCarNcmSwitch
// 地址：0x16b46
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::requestHiCarNcmSwitch(unsigned int, char const*,
   unsigned int) */

void __thiscall
sp_usb::SPUsbManagerImpl::requestHiCarNcmSwitch
          (SPUsbManagerImpl *this,uint param_1,char *param_2,uint param_3)

{
  requestHiCarNcmSwitch((uint)(this + *(int *)(*(int *)this + -0x60)),(char *)param_1,(uint)param_2)
  ;
  return;
}
