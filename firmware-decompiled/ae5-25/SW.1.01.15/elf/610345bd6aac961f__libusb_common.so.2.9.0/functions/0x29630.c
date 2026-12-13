// 功能：BpUsbManager：判断是否为 AppleCarplaySupport。
// 名称：isAppleCarplaySupport
// 地址：0x29630
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManager::isAppleCarplaySupport(unsigned int) */

bool usb::BpUsbManager::isAppleCarplaySupport(uint param_1)

{
  int iVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IUsbManager::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x14,aPStack_78,aPStack_48,0)
  ;
  android::Parcel::readExceptionCode();
  iVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return iVar1 != 0;
}
