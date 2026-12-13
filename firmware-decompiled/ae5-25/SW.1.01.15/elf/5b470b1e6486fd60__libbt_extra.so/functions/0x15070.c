// 功能：功能未能确认；可见对 ISettingSourceAdaptee::impl_getOutPutSource 的调用。
// 名称：impl_getOutPutSource
// 地址：0x15070
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptor::impl_getOutPutSource(char const*) */

void ISettingSourceAdaptor::impl_getOutPutSource(char *param_1)

{
  char *in_r1;

  ISettingSourceAdaptee::impl_getOutPutSource(*(ISettingSourceAdaptee **)(param_1 + 4),in_r1);
  return;
}
