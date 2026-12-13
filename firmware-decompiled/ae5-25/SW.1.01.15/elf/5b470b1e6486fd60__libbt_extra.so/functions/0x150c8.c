// 功能：功能未能确认；可见对 ISettingVolumeAdaptee::impl_setUpLinkGain 的调用。
// 名称：impl_setUpLinkGain
// 地址：0x150c8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingVolumeAdaptor::impl_setUpLinkGain(float) */

void ISettingVolumeAdaptor::impl_setUpLinkGain(float param_1)

{
  int in_r0;

  ISettingVolumeAdaptee::impl_setUpLinkGain(*(ISettingVolumeAdaptee **)(in_r0 + 4),param_1);
  return;
}
