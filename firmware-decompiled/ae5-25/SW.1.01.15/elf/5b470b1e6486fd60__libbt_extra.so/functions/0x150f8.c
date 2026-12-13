// 功能：将调用转交给 ISettingAppAdaptee::impl_createApp，不传入参数。
// 名称：impl_createApp
// 地址：0x150f8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingAppAdaptor::impl_createApp() */

void ISettingAppAdaptor::impl_createApp(void)

{
  ISettingAppAdaptee::impl_createApp();
  return;
}
