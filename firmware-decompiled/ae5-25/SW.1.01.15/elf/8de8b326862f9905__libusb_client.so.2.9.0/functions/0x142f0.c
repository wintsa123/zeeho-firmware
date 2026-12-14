// 功能：实现 requestHiCarNcmSwitch：处理相关业务逻辑；调用 usb::UsbManager::requestHiCarNcmSwitch，返回处理结果。
// 名称：requestHiCarNcmSwitch
// 地址：0x142f0
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::requestHiCarNcmSwitch(unsigned int, char const*, unsigned int)
    */

void __thiscall
usb::UsbManager::requestHiCarNcmSwitch(UsbManager *this,uint param_1,char *param_2,uint param_3)

{
  requestHiCarNcmSwitch((uint)(this + *(int *)(*(int *)this + -0x5c)),(char *)param_1,(uint)param_2)
  ;
  return;
}
