// 功能：将调用转交给 ISettingVolumeAdaptee::impl_destroy。
// 名称：impl_destroy
// 地址：0x150d0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingVolumeAdaptor::impl_destroy(void*) */

void __thiscall ISettingVolumeAdaptor::impl_destroy(ISettingVolumeAdaptor *this,void *param_1)

{
  ISettingVolumeAdaptee::impl_destroy(*(ISettingVolumeAdaptee **)(this + 4),param_1);
  return;
}
