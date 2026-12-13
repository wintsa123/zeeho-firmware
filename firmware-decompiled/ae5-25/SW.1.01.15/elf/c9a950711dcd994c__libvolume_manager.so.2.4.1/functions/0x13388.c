// 功能：SPVolumeManagerImpl：读取 音量。
// 名称：getVolume
// 地址：0x13388
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerImpl::getVolume(unsigned int) */

SPVolumeImpl * sp_volume::SPVolumeManagerImpl::getVolume(uint param_1)

{
  SPVolumeImpl *this;
  sp asStack_14 [8];

  (**(code **)(**(int **)(param_1 + 4) + 0x10))(asStack_14);
  this = operator_new(0x28);
  SPVolumeImpl::SPVolumeImpl(this,asStack_14);
  android::sp<volume::VolumeItf>::~sp((sp<volume::VolumeItf> *)asStack_14);
  return this;
}
