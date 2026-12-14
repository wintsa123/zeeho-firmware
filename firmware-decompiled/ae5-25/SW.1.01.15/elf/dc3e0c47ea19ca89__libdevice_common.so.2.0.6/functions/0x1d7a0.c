// 功能：实现 getServerVersion：查询、读取或获取所需数据；调用 device::BpDeviceManager::getServerVersion、android::Parcel::Parcel、IDeviceManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、__android_log_print，使用字符串 "IDeviceManager"，根据条件分支处理，返回处理结果。
// 名称：getServerVersion
// 地址：0x1d7a0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BpDeviceManager::getServerVersion() */

void device::BpDeviceManager::getServerVersion(void)

{
  int iVar1;
  int in_r1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IDeviceManager::getInterfaceDescriptor();
  iVar1 = android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  if (iVar1 != 0) {
    __android_log_print(6,"IDeviceManager","%s %d:check return value failed","getServerVersion",0x95
                       );
  }
  iVar1 = (**(code **)(**(int **)(in_r1 + 8) + 0x14))
                    (*(int **)(in_r1 + 8),8,aPStack_78,aPStack_48,0);
  if (iVar1 != 0) {
    __android_log_print(6,"IDeviceManager","%s %d:check return value failed","getServerVersion",0x96
                       );
  }
  iVar1 = android::Parcel::readExceptionCode();
  if (iVar1 != 0) {
    __android_log_print(6,"IDeviceManager","%s %d:check return value failed","getServerVersion",0x97
                       );
  }
  android::Parcel::readString8();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return;
}
