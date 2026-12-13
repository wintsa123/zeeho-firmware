// 功能：将调用转交给 audio::SPAudioSetting::createVolume，不传入参数。
// 名称：impl_createVolume
// 地址：0x19230
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingVolumeAdaptee::impl_createVolume() */

void ISettingVolumeAdaptee::impl_createVolume(void)

{
  audio::SPAudioSetting::createVolume();
  return;
}
