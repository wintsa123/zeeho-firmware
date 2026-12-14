// 功能：实现 shutdown：清理、释放相关资源或注销对象；调用 volume::BpVolumeManager::shutdown、android::Parcel::Parcel、IVolumeManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readExceptionCode，返回处理结果。
// 名称：shutdown
// 地址：0x1c71c
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BpVolumeManager::shutdown() */

undefined4 __thiscall volume::BpVolumeManager::shutdown(BpVolumeManager *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  IVolumeManager::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),4,aPStack_70,aPStack_40,0);
  android::Parcel::readExceptionCode();
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
