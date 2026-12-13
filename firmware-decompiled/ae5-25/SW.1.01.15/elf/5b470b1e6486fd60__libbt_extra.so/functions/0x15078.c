// 功能：功能未能确认；可见对 ISettingSourceAdaptee::impl_getInputDestination 的调用。
// 名称：impl_getInputDestination
// 地址：0x15078
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptor::impl_getInputDestination(char const*) */

void ISettingSourceAdaptor::impl_getInputDestination(char *param_1)

{
  char *in_r1;

  ISettingSourceAdaptee::impl_getInputDestination(*(ISettingSourceAdaptee **)(param_1 + 4),in_r1);
  return;
}
