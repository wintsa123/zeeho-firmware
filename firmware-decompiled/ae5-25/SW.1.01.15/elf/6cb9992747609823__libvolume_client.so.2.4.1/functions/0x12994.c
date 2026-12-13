// 功能：将调用转交给 getVolume。
// 名称：getVolume
// 地址：0x12994
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeManager::getVolume(unsigned int) */

void __thiscall volume::VolumeManager::getVolume(VolumeManager *this,uint param_1)

{
  getVolume((uint)this);
  return;
}
