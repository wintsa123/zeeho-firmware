// 功能：BpVolumeManager：设置 ConfigFile。
// 名称：setConfigFile
// 地址：0x1c954
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BpVolumeManager::setConfigFile(char const*) */

undefined4 volume::BpVolumeManager::setConfigFile(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IVolumeManager::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  iVar1 = android::Parcel::writeCString((char *)aPStack_78);
  if (iVar1 != 0) {
    __android_log_print(6,"IVolumeManager","%s %d:check return value failed","setConfigFile",0x6f);
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),7,aPStack_78,aPStack_48,0);
  android::Parcel::readExceptionCode();
  uVar2 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
