// 功能：BpUsbManager：检查 AoaModeSupport。
// 名称：checkAoaModeSupport
// 地址：0x29138
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManager::checkAoaModeSupport(unsigned int) */

bool usb::BpUsbManager::checkAoaModeSupport(uint param_1)

{
  int iVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IUsbManager::getInterfaceDescriptor();
  iVar1 = android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","checkAoaModeSupport",0x8c
                       );
  }
  iVar1 = android::Parcel::writeInt32((int)aPStack_78);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","checkAoaModeSupport",0x8d
                       );
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),9,aPStack_78,aPStack_48,0);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","checkAoaModeSupport",0x8e
                       );
  }
  iVar1 = android::Parcel::readExceptionCode();
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","checkAoaModeSupport",0x8f
                       );
  }
  iVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return iVar1 != 0;
}
