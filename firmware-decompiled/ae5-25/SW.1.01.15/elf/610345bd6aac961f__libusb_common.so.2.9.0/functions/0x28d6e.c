// 功能：BpUsbManager：读取 UsbCertificationSetting。
// 名称：getUsbCertificationSetting
// 地址：0x28d6e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManager::getUsbCertificationSetting() */

undefined4 __thiscall usb::BpUsbManager::getUsbCertificationSetting(BpUsbManager *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  IUsbManager::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x26,aPStack_70,aPStack_40,0);
  android::Parcel::readExceptionCode();
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
