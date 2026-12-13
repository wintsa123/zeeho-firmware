// 功能：将调用转交给 audio::SPAudioSetting::createApp，不传入参数。
// 名称：impl_createApp
// 地址：0x193b0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingAppAdaptee::impl_createApp() */

void ISettingAppAdaptee::impl_createApp(void)

{
  audio::SPAudioSetting::createApp();
  return;
}
