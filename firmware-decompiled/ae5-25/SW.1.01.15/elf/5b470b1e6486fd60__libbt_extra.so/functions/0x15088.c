// 功能：将调用转交给 ISettingSourceAdaptee::impl_setOutPutSource。
// 名称：impl_setOutPutSource
// 地址：0x15088
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptor::impl_setOutPutSource(char const*, char const*) */

void ISettingSourceAdaptor::impl_setOutPutSource(char *param_1,char *param_2)

{
  ISettingSourceAdaptee::impl_setOutPutSource(*(char **)(param_1 + 4),param_2);
  return;
}
