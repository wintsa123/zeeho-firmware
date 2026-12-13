// 功能：功能未能确认；可见对 android::Parcel::Parcel、IVolumeManager::getInterfaceDescriptor 的调用。
// 名称：getServerVersion
// 地址：0x1c9f0
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BpVolumeManager::getServerVersion() */

void volume::BpVolumeManager::getServerVersion(void)

{
  int iVar1;
  int in_r1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IVolumeManager::getInterfaceDescriptor();
  iVar1 = android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  if (iVar1 != 0) {
    __android_log_print(6,"IVolumeManager","%s %d:check return value failed","getServerVersion",0x7a
                       );
  }
  iVar1 = (**(code **)(**(int **)(in_r1 + 8) + 0x14))
                    (*(int **)(in_r1 + 8),8,aPStack_78,aPStack_48,0);
  if (iVar1 != 0) {
    __android_log_print(6,"IVolumeManager","%s %d:check return value failed","getServerVersion",0x7b
                       );
  }
  iVar1 = android::Parcel::readExceptionCode();
  if (iVar1 != 0) {
    __android_log_print(6,"IVolumeManager","%s %d:check return value failed","getServerVersion",0x7c
                       );
  }
  android::Parcel::readString8();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return;
}
