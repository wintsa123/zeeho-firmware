// 功能：功能未能确认；可见对 ISettingSourceAdaptee::impl_destroy 的调用。
// 名称：impl_destroy
// 地址：0x15098
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptor::impl_destroy(void*) */

void ISettingSourceAdaptor::impl_destroy(void *param_1)

{
  void *in_r1;

  ISettingSourceAdaptee::impl_destroy(*(ISettingSourceAdaptee **)((int)param_1 + 4),in_r1);
  return;
}
