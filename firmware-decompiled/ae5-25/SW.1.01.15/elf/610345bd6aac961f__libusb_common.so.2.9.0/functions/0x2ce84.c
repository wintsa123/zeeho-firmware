// 功能：构造 UsbDevice 对象。
// 名称：UsbDevice
// 地址：0x2ce84
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDevice::UsbDevice(unsigned int, unsigned int, void*, unsigned int, unsigned int, unsigned
   int, unsigned int, unsigned int, android::SortedVector<android::sp<usb::UsbInterface> >&,
   android::sp<usb::UsbConfig>&) */

void __thiscall
usb::UsbDevice::UsbDevice
          (UsbDevice *this,uint param_1,uint param_2,void *param_3,uint param_4,uint param_5,
          uint param_6,uint param_7,uint param_8,SortedVector *param_9,sp *param_10)

{
  FUN_0002cd1c(this,1,0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               param_10);
  return;
}
