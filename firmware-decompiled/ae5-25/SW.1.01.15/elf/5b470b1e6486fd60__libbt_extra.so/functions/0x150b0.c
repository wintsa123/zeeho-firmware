// 功能：功能未能确认；可见对 ISettingVolumeAdaptee::impl_demute 的调用。
// 名称：impl_demute
// 地址：0x150b0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingVolumeAdaptor::impl_demute(char const*) */

void ISettingVolumeAdaptor::impl_demute(char *param_1)

{
  char *in_r1;

  ISettingVolumeAdaptee::impl_demute(*(ISettingVolumeAdaptee **)(param_1 + 4),in_r1);
  return;
}
