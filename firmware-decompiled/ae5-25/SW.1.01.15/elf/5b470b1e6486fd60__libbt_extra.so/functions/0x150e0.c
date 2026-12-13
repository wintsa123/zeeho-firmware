// 功能：功能未能确认；可见对 ISettingAppAdaptee::impl_setUplinkConfig 的调用。
// 名称：impl_setUplinkConfig
// 地址：0x150e0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingAppAdaptor::impl_setUplinkConfig(void*) */

void ISettingAppAdaptor::impl_setUplinkConfig(void *param_1)

{
  void *in_r1;

  ISettingAppAdaptee::impl_setUplinkConfig(*(ISettingAppAdaptee **)((int)param_1 + 4),in_r1);
  return;
}
