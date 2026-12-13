// 功能：功能未能确认；可见对 ISettingVolumeAdaptee::impl_mute 的调用。
// 名称：impl_mute
// 地址：0x150b8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingVolumeAdaptor::impl_mute(char const*) */

void ISettingVolumeAdaptor::impl_mute(char *param_1)

{
  char *in_r1;

  ISettingVolumeAdaptee::impl_mute(*(ISettingVolumeAdaptee **)(param_1 + 4),in_r1);
  return;
}
