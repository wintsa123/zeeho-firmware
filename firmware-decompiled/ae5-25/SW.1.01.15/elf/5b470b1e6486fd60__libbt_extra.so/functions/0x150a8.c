// 功能：功能未能确认；可见对 ISettingVolumeAdaptee::impl_setMasterVolume 的调用。
// 名称：impl_setMasterVolume
// 地址：0x150a8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingVolumeAdaptor::impl_setMasterVolume(unsigned char) */

void ISettingVolumeAdaptor::impl_setMasterVolume(uchar param_1)

{
  uchar in_r1;

  ISettingVolumeAdaptee::impl_setMasterVolume(*(ISettingVolumeAdaptee **)(param_1 + 4),in_r1);
  return;
}
