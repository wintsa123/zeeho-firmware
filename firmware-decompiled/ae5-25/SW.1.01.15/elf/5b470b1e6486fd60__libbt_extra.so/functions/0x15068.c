// 功能：功能未能确认；可见对 ISettingSourceAdaptee::impl_configurePcmHwInterface 的调用。
// 名称：impl_configurePcmHwInterface
// 地址：0x15068
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptor::impl_configurePcmHwInterface(void*) */

void ISettingSourceAdaptor::impl_configurePcmHwInterface(void *param_1)

{
  void *in_r1;

  ISettingSourceAdaptee::impl_configurePcmHwInterface
            (*(ISettingSourceAdaptee **)((int)param_1 + 4),in_r1);
  return;
}
