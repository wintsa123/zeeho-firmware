// 功能：将调用转交给 ISettingVolumeAdaptee::impl_createVolume，不传入参数。
// 名称：impl_createVolume
// 地址：0x150d8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingVolumeAdaptor::impl_createVolume() */

void ISettingVolumeAdaptor::impl_createVolume(void)

{
  ISettingVolumeAdaptee::impl_createVolume();
  return;
}
