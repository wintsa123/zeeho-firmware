// 功能：BpUsbManager：读取 UsbDevice。
// 名称：getUsbDevice
// 地址：0x2a24c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManager::getUsbDevice(unsigned int) */

BpUsbManager * __thiscall usb::BpUsbManager::getUsbDevice(BpUsbManager *this,uint param_1)

{
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IUsbManager::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x1b,aPStack_78,aPStack_48,0)
  ;
  android::Parcel::readExceptionCode();
  deserializeUsbDevice((Parcel *)this);
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return this;
}
