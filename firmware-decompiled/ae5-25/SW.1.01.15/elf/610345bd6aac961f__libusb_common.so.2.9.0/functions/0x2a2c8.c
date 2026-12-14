// 功能：实现 getServerVersion：查询、读取或获取所需数据；调用 usb::BpUsbManager::getServerVersion、android::Parcel::Parcel、IUsbManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、__android_log_print，使用字符串 "IUsbManager"，根据条件分支处理，返回处理结果。
// 名称：getServerVersion
// 地址：0x2a2c8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManager::getServerVersion() */

void usb::BpUsbManager::getServerVersion(void)

{
  int iVar1;
  int in_r1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IUsbManager::getInterfaceDescriptor();
  iVar1 = android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","getServerVersion",0x166);
  }
  iVar1 = (**(code **)(**(int **)(in_r1 + 8) + 0x14))
                    (*(int **)(in_r1 + 8),0x1d,aPStack_78,aPStack_48,0);
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","getServerVersion",0x167);
  }
  iVar1 = android::Parcel::readExceptionCode();
  if (iVar1 != 0) {
    __android_log_print(6,"IUsbManager","%s %d:check return value failed","getServerVersion",0x168);
  }
  android::Parcel::readString8();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return;
}
