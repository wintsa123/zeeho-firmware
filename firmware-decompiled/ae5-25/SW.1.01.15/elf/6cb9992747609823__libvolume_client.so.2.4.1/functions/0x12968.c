// 功能：将调用转交给 getVolumeCount，不传入参数。
// 名称：getVolumeCount
// 地址：0x12968
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeManager::getVolumeCount() */

void __thiscall volume::VolumeManager::getVolumeCount(VolumeManager *this)

{
  getVolumeCount();
  return;
}
